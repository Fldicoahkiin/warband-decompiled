// FUN_00756df0  Windows 0x756df0

uint FUN_00756df0(float *param_1)

{
  return ((((uint)(param_1[3] * 116.36363 + 196736.5) & 0xffffffc0) << 8 |
          (uint)(param_1[2] * 116.36363 + 196736.5) & 0x3fc0) << 8 |
         (uint)(param_1[1] * 116.36363 + 196736.5) & 0x3fc0) * 4 |
         (uint)(*param_1 * 116.36363 + 196736.5) >> 6 & 0xff;
}

