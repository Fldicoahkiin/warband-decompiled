// FUN_00748590  Windows 0x748590

void __thiscall FUN_00748590(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  piVar1 = *(int **)(param_1 + 0x50);
  iVar2 = piVar1[4];
  while (iVar2 != 0) {
    iVar2 = *(int *)(*piVar1 + piVar1[2] * 4);
    iVar4 = piVar1[2] + 1;
    piVar1[2] = iVar4;
    if (iVar4 == piVar1[1]) {
      piVar1[2] = 0;
    }
    piVar1[4] = piVar1[4] + -1;
    iVar4 = *(int *)(param_1 + 0x18);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x10))(iVar2);
    }
    if (*(int *)(iVar2 + 8) == iVar3) {
      FUN_006a5390(&param_2,iVar2);
    }
    FUN_00644830();
    piVar1 = *(int **)(param_1 + 0x50);
    iVar2 = piVar1[4];
  }
  return;
}

