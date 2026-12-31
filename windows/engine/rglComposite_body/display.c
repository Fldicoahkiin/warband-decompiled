// rglComposite_body::display(rglRender_context*)  Windows 0x414980

void __thiscall FUN_00414980(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar1 * 4) + 0x18))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  return;
}

