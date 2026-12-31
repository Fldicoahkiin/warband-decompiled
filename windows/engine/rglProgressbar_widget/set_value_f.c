// rglProgressbar_widget::set_value_f(float)  Windows 0x584120

void __thiscall FUN_00584120(int param_1,float param_2)

{
  undefined4 uVar1;
  
  if (0.01 <= param_2) {
    uVar1 = 0x3f800000;
    if (param_2 <= 1.0) {
      *(undefined1 *)(param_1 + 0x2dc) = 1;
      *(float *)(param_1 + 700) = param_2;
      return;
    }
  }
  else {
    uVar1 = 0x3c23d70a;
  }
  *(undefined1 *)(param_1 + 0x2dc) = 1;
  *(undefined4 *)(param_1 + 700) = uVar1;
  return;
}

