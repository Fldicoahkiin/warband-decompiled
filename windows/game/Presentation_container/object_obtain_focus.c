// Presentation_container::object_obtain_focus(int const&)  Windows 0x543b50

void __thiscall FUN_00543b50(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + *param_2 * 4) + 0xe8))();
  if ((iVar1 == 6) ||
     (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + *param_2 * 4) + 0xe8))(), iVar1 == 7))
  {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + *param_2 * 4) + 0xb4))();
    return;
  }
  return;
}

