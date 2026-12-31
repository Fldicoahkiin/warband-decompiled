// rglComposite_body::set_entity_id(int const&)  Windows 0x414a80

void __thiscall FUN_00414a80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar1 * 4) + 0x24))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  return;
}

