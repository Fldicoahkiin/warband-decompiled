// FUN_00593cf0  Windows 0x593cf0

void __fastcall FUN_00593cf0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x4938) = 1;
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    if (iVar2 == 0) goto LAB_00593d4d;
    iVar2 = **(int **)(*(int *)(param_1 + 4) + -4 + iVar2 * 4);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x20000);
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00593d4d;
    iVar2 = **(int **)(*(int *)(param_1 + 4) + -4 +
                      (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
  }
  (**(code **)(iVar2 + 0xa8))(0x20000);
LAB_00593d4d:
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8) - iVar2 >> 2;
  if (*(int *)(iVar2 + -4 + iVar3 * 4) != 0) {
    puVar1 = *(undefined4 **)(iVar2 + -4 + iVar3 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)
     (*(int *)(param_1 + 4) + -4 + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4) = 0;
  }
  *(undefined1 *)(param_1 + 0x4939) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  }
  return;
}

