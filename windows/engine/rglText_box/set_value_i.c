// rglText_box::set_value_i(int)  Windows 0x45aa40

void __thiscall FUN_0045aa40(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 local_98 [8];
  undefined4 local_90 [36];
  
  if ((char)param_1[0xbc] != '\0') {
    piVar1 = param_1 + 0xac;
    *piVar1 = param_2;
    if (param_1[0xae] - param_1[0xad] < 1) {
      *piVar1 = -1;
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
    *piVar1 = param_2;
    FUN_00452e40(local_90);
    FUN_00453780(piVar1);
    (**(code **)(*param_1 + 200))(local_98,local_90);
    FUN_00452ed0();
  }
  return;
}

