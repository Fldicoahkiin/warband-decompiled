// FUN_0057ccb0  Windows 0x57ccb0

void __thiscall FUN_0057ccb0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x4c))(&param_2);
  iVar3 = unaff_retaddr;
  if (*(int *)(param_1 + 0x1415c) < unaff_retaddr) {
    FUN_00455da0("Load error: Number of info_pages in file: %d, exceeds %d",(char)unaff_retaddr);
    iVar3 = param_3;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      FUN_0057ca10(piVar1,*(int *)(param_1 + 0x14158) + 0x1b0 + iVar3);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xaf8;
    } while (iVar2 < unaff_retaddr);
  }
  return;
}

