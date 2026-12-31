// rglCombo_button::set_value_i(int)  Windows 0x54cff0

void __thiscall FUN_0054cff0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 local_98 [8];
  undefined1 local_90 [144];
  
  param_1[0xac] = param_2;
  if (param_1[0xae] - param_1[0xad] < 1) {
    param_1[0xac] = -1;
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(*param_1 + 200))(local_98,local_90);
    FUN_00452ed0();
    return;
  }
  if (param_2 < param_1[0xad]) {
    param_2 = param_1[0xad];
  }
  else if (param_1[0xae] <= param_2) {
    param_2 = param_1[0xae] + -1;
  }
  param_1[0xac] = param_2;
  iVar3 = param_1[0xac];
  iVar2 = (param_1[0xbb] - param_1[0xba]) / 0x90;
  if (iVar3 < param_1[0xad]) {
    iVar3 = param_1[0xad];
  }
  else if (iVar2 <= iVar3) {
    iVar3 = iVar2 + -1;
  }
  pcVar1 = *(code **)(*param_1 + 200);
  param_1[0xac] = iVar3;
  (*pcVar1)(local_98,iVar3 * 0x90 + param_1[0xba]);
  return;
}

