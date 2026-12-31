// Presentation_container::set_object_tooltip(int, rglString&)  Windows 0x543ba0

void __thiscall FUN_00543ba0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((((iVar1 == 0) ||
       (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 1)
       ) || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
            iVar1 == 10)) ||
     (((iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 6
       || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
          iVar1 == 7)) ||
      ((iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 4
       || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
          iVar1 == 9)))))) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 4))(param_3);
    return;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar1 == 8) {
    FUN_005426c0(param_3);
    return;
  }
  return;
}

