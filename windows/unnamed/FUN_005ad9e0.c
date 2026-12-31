// FUN_005ad9e0  Windows 0x5ad9e0

void __thiscall FUN_005ad9e0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x4c))(&param_2);
  iVar2 = unaff_retaddr;
  if (*(int *)(param_1 + 0x14140) < unaff_retaddr) {
    FUN_00455da0("Load error: Number of factions in file: %d, exceeds %d",(char)unaff_retaddr);
    iVar2 = param_3;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_005ad410(piVar1,iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = unaff_retaddr;
    } while (iVar3 < unaff_retaddr);
  }
  return;
}

