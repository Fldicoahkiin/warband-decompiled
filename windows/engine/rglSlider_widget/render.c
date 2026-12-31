// rglSlider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x5424e0

void __fastcall FUN_005424e0(int param_1)

{
  *(undefined1 *)(param_1 + 0x1ec) = 1;
  *(undefined1 *)(param_1 + 0x1e8) = 1;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    *(float *)(*(int *)(param_1 + 0x1d0) + 0x248 + *(int *)(param_1 + 0x2d0) * 4) =
         (*(float *)(param_1 + 0x1ac + *(int *)(param_1 + 0x2d0) * 4) -
         (*(float *)(param_1 + 0x2d4) + *(float *)(param_1 + 0x2d4))) *
         ((*(float *)(param_1 + 700) - *(float *)(param_1 + 0x2c0)) /
         (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0))) + *(float *)(param_1 + 0x2d4);
  }
  FUN_00459ca0();
  return;
}

