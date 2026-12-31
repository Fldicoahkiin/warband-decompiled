// Game_screen::pop_active_window()  Windows 0x596460

void __fastcall FUN_00596460(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00456dc0(0,1);
  piVar2 = (int *)FUN_00407060();
  (**(code **)(**(int **)(param_1 + *piVar2 * 4) + 4))();
  if ((*(int *)(param_1 + 0x9c) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x9c) + -1, *(int *)(param_1 + 0x9c) = iVar3, iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    piVar2 = (int *)FUN_00407060();
    (**(code **)(**(int **)(param_1 + *piVar2 * 4) + 0x10))();
    piVar2 = (int *)FUN_00407060();
    uVar1 = (**(code **)(**(int **)(param_1 + *piVar2 * 4) + 0x28))();
    FUN_00459100(uVar1);
  }
  return;
}

