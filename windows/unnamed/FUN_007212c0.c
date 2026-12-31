// FUN_007212c0  Windows 0x7212c0

void __thiscall FUN_007212c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xd0);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
    FUN_00645390(param_2,iVar1,0x20);
  }
  iVar1 = 0;
  param_2[1] = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xd0);
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0xa0) + iVar3;
      if ((*(byte *)(iVar2 + 0xc) & 1) == 0) {
        FUN_00720ac0(iVar2,*param_2 + iVar4);
        iVar4 = iVar4 + 0x20;
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar1 < *(int *)(param_1 + 0xa4));
  }
  return;
}

