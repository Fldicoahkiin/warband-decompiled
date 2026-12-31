// rglCheck_box_widget::set_value_i(int)  macOS 0x100a1b614

void FUN_100a1b614(long param_1)

{
  int iVar1;
  
  (**(code **)(**(long **)(param_1 + 0x3d0) + 0x88))();
  iVar1 = (**(code **)(**(long **)(param_1 + 0x3d0) + 0x90))();
  *(int *)(param_1 + 0x2f8) = iVar1;
  *(bool *)(*(long *)(param_1 + 0x3d0) + 0x318) = iVar1 != 0;
  return;
}

