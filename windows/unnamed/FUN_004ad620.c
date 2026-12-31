// FUN_004ad620  Windows 0x4ad620

void FUN_004ad620(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    FUN_004a6280(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4;
  FUN_004a6280(param_1,iVar1 + param_1,iVar2 * 8 + param_1);
  FUN_004a6280(param_2 + iVar2 * -4,param_2,iVar1 + param_2);
  FUN_004a6280(param_3 + iVar2 * -8,param_3 + iVar2 * -4,param_3);
  FUN_004a6280(param_1 + iVar1,param_2,param_3 + iVar2 * -4);
  return;
}

