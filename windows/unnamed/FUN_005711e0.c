// FUN_005711e0  Windows 0x5711e0

void __thiscall FUN_005711e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_2 + 0x120000)) {
    iVar3 = param_2;
    do {
      iVar1 = FUN_00456e80(iVar3);
      if (iVar1 == -1) {
        FUN_00452fb0(iVar3);
        FUN_00452fb0(iVar3 + 0x90);
        *(int *)(param_1 + 0x120000) = *(int *)(param_1 + 0x120000) + 1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x120;
    } while (iVar2 < *(int *)(param_2 + 0x120000));
  }
  return;
}

