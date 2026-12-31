// Presentation_container::set_object_text(int, rglString&)  Windows 0x546ee0

void __thiscall FUN_00546ee0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_8 [8];
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((((iVar1 == 0) ||
       (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 1)
       ) || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
            iVar1 == 10)) ||
     ((iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 6
      || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
         iVar1 == 7)))) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 200))(auStack_8,param_3);
    return;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar1 == 8) {
    FUN_00546ce0(param_3);
    return;
  }
  return;
}

