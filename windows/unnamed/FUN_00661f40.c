// FUN_00661f40  Windows 0x661f40

uint __fastcall FUN_00661f40(int *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[6];
  if (uVar1 != 0xffffffff) {
    param_1[6] = *(int *)(*param_1 + 4 + uVar1 * 8);
    return uVar1;
  }
  uVar1 = param_1[1];
  if (uVar1 == (param_1[2] & 0x3fffffffU)) {
    FUN_00645410(param_1,8);
  }
  param_1[1] = param_1[1] + 1;
  return uVar1;
}

