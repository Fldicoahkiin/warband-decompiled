// Yes_no_window::check(float)  Windows 0x5965c0

void __fastcall FUN_005965c0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  DAT_0086cd90 = 1;
  if ((*(int **)(param_1 + 0x154) == (int *)0x0) ||
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))(0x10000), cVar3 == '\0')) {
    if (*(int **)(param_1 + 0x158) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))(0x10000);
      if (cVar3 == '\0') {
        if (DAT_008e2498 == 0) {
          return;
        }
        if (DAT_008e2898 != 0) {
          return;
        }
      }
      if (*(undefined4 **)(param_1 + 0x16c) != (undefined4 *)0x0) {
        **(undefined4 **)(param_1 + 0x16c) = 1;
      }
      goto LAB_005966d9;
    }
    if (DAT_008e2504 == 0) {
      return;
    }
    if (DAT_008e2904 != 0) {
      return;
    }
  }
  if (*(undefined4 **)(param_1 + 0x16c) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x16c) = 0;
  }
  if ((*(void **)(param_1 + 0x170) != (void *)0x0) && (*(int *)(param_1 + 0x148) != 0)) {
    FUN_00452fb0(*(void **)(param_1 + 0x170),(undefined4 *)(*(int *)(param_1 + 0x148) + 0x1f8));
  }
  if ((*(int *)(param_1 + 0x17c) != 0) && (*(int **)(param_1 + 0x150) != (int *)0x0)) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x150) + 0x44))();
    **(undefined4 **)(param_1 + 0x17c) = uVar4;
  }
  if ((*(void **)(param_1 + 0x174) != (void *)0x0) && (*(int *)(param_1 + 0x15c) != 0)) {
    FUN_00452fb0(*(void **)(param_1 + 0x174),(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x1f8));
  }
  if ((*(void **)(param_1 + 0x178) != (void *)0x0) && (*(int *)(param_1 + 0x160) != 0)) {
    FUN_00452fb0(*(void **)(param_1 + 0x178),(undefined4 *)(*(int *)(param_1 + 0x160) + 0x1f8));
  }
LAB_005966d9:
  iVar1 = *(int *)(param_1 + 0x2a0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x2a0) = 0;
  }
  *(undefined4 *)(param_1 + 0x154) = 0;
  FUN_00596460();
  return;
}

