// rglScrollbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x10093859e

void FUN_10093859e(long param_1)

{
  *(undefined1 *)(param_1 + 0x21c) = 1;
  *(undefined1 *)(param_1 + 0x218) = 1;
  if (*(long *)(param_1 + 0x1e8) != 0) {
    *(float *)(*(long *)(param_1 + 0x1e8) + 0x2a8 + (ulong)*(uint *)(param_1 + 0x6a8) * 4) =
         (*(float *)(param_1 + 0x1b4 + (ulong)*(uint *)(param_1 + 0x6a8) * 4) -
         *(float *)(param_1 + 0x6ac)) *
         ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
         (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308)));
  }
  FUN_10092d04c();
  return;
}

