// FUN_00406ab0  Windows 0x406ab0

void FUN_00406ab0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    FUN_004536e0(param_2 + 1);
    param_1[0x25] = param_2[0x25];
    param_1[0x26] = param_2[0x26];
    param_1[0x27] = param_2[0x27];
  }
  return;
}

