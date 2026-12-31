// rglFill_slider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x100ae9e1e

void FUN_100ae9e1e(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  float fVar1;
  
  *(undefined2 *)((long)param_1 + 0x21b) = 0x101;
  *(undefined1 *)(param_1 + 0x43) = 1;
  (**(code **)(*param_1 + 0x1e0))();
  if (param_1[0x3d] != 0) {
    fVar1 = *(float *)(param_1 + 99);
    *(float *)(param_1[0x3d] + 0x2a8 + (ulong)*(uint *)((long)param_1 + 0x314) * 4) =
         (*(float *)((long)param_1 + (ulong)*(uint *)((long)param_1 + 0x314) * 4 + 0x1b4) -
         (fVar1 + fVar1)) *
         ((*(float *)((long)param_1 + 0x304) - *(float *)(param_1 + 0x61)) /
         (*(float *)((long)param_1 + 0x30c) - *(float *)(param_1 + 0x61))) + fVar1;
  }
  FUN_10092d04c(param_1,param_2,param_3,param_4,param_5);
  return;
}

