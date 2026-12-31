// rglComposite_body::set_frame(rglMatrix_frame const&)  Windows 0x414a40

void __thiscall FUN_00414a40(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[0x12]) {
    do {
      (**(code **)(**(int **)(param_1[0x11] + iVar1 * 4) + 0x20))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x12]);
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}

