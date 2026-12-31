// rglCombo_label_widget::set_value_i(int)  Windows 0x564420

void __thiscall FUN_00564420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  iVar1 = *(int *)(param_1 + 0x2b4);
  iVar2 = *(int *)(param_1 + 0x2b8);
  if (param_2 < iVar2) {
    if (param_2 < iVar1) {
      param_2 = iVar2 + -1;
    }
  }
  else {
    param_2 = iVar1;
  }
  if ((param_2 < iVar2) && (iVar1 <= param_2)) {
    *(int *)(param_1 + 0x2b0) = param_2;
    (**(code **)(**(int **)(param_1 + 0x380) + 200))
              (local_8,param_2 * 0x90 + *(int *)(param_1 + 0x388));
  }
  return;
}

