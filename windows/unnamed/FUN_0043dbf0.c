// FUN_0043dbf0  Windows 0x43dbf0

void FUN_0043dbf0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    FUN_0043b580(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4;
  FUN_0043b580(param_1,iVar1 + param_1,iVar2 * 8 + param_1,param_4);
  FUN_0043b580(param_2 + iVar2 * -4,param_2,iVar1 + param_2,param_4);
  FUN_0043b580(param_3 + iVar2 * -8,param_3 + iVar2 * -4,param_3,param_4);
  FUN_0043b580(param_1 + iVar1,param_2,param_3 + iVar2 * -4,param_4);
  return;
}

