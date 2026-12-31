// rglProgressbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009ba93e

void FUN_1009ba93e(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  *(undefined1 *)((long)param_1 + 0x21c) = 1;
  *(undefined1 *)(param_1 + 0x43) = 1;
  (**(code **)(*param_1 + 0x1e0))();
  FUN_10092d04c(param_1,param_2,param_3,param_4,param_5);
  return;
}

