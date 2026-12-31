// FUN_00404230  Windows 0x404230

undefined4 * __thiscall FUN_00404230(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_004536e0(param_2 + 1);
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return param_1;
}

