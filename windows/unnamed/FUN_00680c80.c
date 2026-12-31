// FUN_00680c80  Windows 0x680c80

void __thiscall FUN_00680c80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    piVar2 = *(int **)(param_1 + 0x30);
    do {
      if (*piVar2 == param_2) goto LAB_00680ca3;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x34));
  }
  iVar1 = -1;
LAB_00680ca3:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) * 4);
  FUN_00644830();
  return;
}

