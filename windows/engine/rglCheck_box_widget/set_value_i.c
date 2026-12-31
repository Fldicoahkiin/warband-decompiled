// rglCheck_box_widget::set_value_i(int)  Windows 0x59af20

void __thiscall FUN_0059af20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x378) + 0x40))(param_2);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x378) + 0x44))();
  *(int *)(param_1 + 0x2b0) = iVar1;
  *(bool *)(*(int *)(param_1 + 0x378) + 0x2d8) = iVar1 != 0;
  return;
}

