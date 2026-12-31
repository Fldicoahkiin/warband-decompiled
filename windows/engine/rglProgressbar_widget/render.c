// rglProgressbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x584180

void __thiscall
FUN_00584180(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(undefined1 *)(param_1 + 0x7a) = 1;
  (**(code **)(*param_1 + 0xec))();
  FUN_00459ca0(param_2,param_3,param_4,param_5);
  return;
}

