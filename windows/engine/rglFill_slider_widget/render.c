// rglFill_slider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x542630

void __thiscall
FUN_00542630(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(undefined1 *)((int)param_1 + 0x1eb) = 1;
  *(undefined1 *)(param_1 + 0x7a) = 1;
  (**(code **)(*param_1 + 0xec))();
  if (param_1[0x74] != 0) {
    *(float *)(param_1[0x74] + 0x248 + param_1[0xb4] * 4) =
         ((float)param_1[param_1[0xb4] + 0x6b] - ((float)param_1[0xb5] + (float)param_1[0xb5])) *
         (((float)param_1[0xaf] - (float)param_1[0xb0]) /
         ((float)param_1[0xb1] - (float)param_1[0xb0])) + (float)param_1[0xb5];
  }
  FUN_00459ca0(param_2,param_3,param_4,param_5);
  return;
}

