// rglListbox::set_value_i(int)  Windows 0x54d5e0

void __thiscall FUN_0054d5e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x2b0) = param_2;
  if (*(int *)(param_1 + 0x2b8) - *(int *)(param_1 + 0x2b4) < 1) {
    *(undefined4 *)(param_1 + 0x2b0) = 0xffffffff;
    FUN_0054d580();
    return;
  }
  if (param_2 < *(int *)(param_1 + 0x2b4)) {
    param_2 = *(int *)(param_1 + 0x2b4);
  }
  else if (*(int *)(param_1 + 0x2b8) <= param_2) {
    param_2 = *(int *)(param_1 + 0x2b8) + -1;
  }
  *(int *)(param_1 + 0x2b0) = param_2;
  iVar1 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x90;
  iVar2 = *(int *)(param_1 + 0x2b0);
  if (iVar2 < *(int *)(param_1 + 0x2b4)) {
    *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b4);
    FUN_0054d580();
    return;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  *(int *)(param_1 + 0x2b0) = iVar2;
  FUN_0054d580();
  return;
}

