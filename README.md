# TP-6704 validation project

Small C/C++ firmware library (14 compile units, Cortex-M4) for checking the `size` and `stack-usage` tools.

## The bug

Both tools failed with `execution_identity_unset`, because files were compiled by parallel helper threads that did not
have the run's identity.

## How to validate

1. Confirm the build with the TP-6704 fix is deployed on the environment you test.
2. Scan branch `main` of this repository with White Box Analysis.
3. Check that `size` and `stack-usage` both complete (not failed, not skipped, not "not applicable").
4. Compare the results with the table below.

## Reference values

Measured by the `build-check` GitHub Actions job (arm-none-eabi-gcc from Ubuntu 24.04, `-Os`).

| Tool | Value | Expected | Should match exactly? |
|---|---|---|---|
| stack-usage | units_compiled / units_failed | 14 / 0 | yes |
| stack-usage | functions | 19 | close, depends on compiler version |
| stack-usage | max_frame_bytes (`frame_large`) | 512 | close |
| stack-usage | dynamic_functions (`frame_dynamic`) | 1 | yes |
| size | objects | 14 | yes |
| size | data_bytes | 64 | yes |
| size | bss_bytes | 1024 | yes |
| size | ram_bytes | 1088 | yes |
| size | text_bytes / flash_bytes | 922 / 986 | close, depends on compiler version |

The platform uses GCC 14.2.1, so code size can differ a little from these values.

## Pass / fail

- **Pass:** both tools complete, 14 units compiled, 0 failed, and the values above agree.
- **Fail:** either tool shows `execution_identity_unset`, fails, is skipped, or reports 0 units.
