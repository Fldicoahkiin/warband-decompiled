// rglScrollbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddbdb0

/* rglScrollbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglScrollbar_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  param_1[0x21c] = (rglRender_context)0x1;
  param_1[0x218] = (rglRender_context)0x1;
  if (*(long *)(param_1 + 0x1e8) != 0) {
    *(float *)(*(long *)(param_1 + 0x1e8) + 0x2a8 + (ulong)*(uint *)(param_1 + 0x6a8) * 4) =
         ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
         (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308))) *
         (*(float *)(param_1 + (ulong)*(uint *)(param_1 + 0x6a8) * 4 + 0x1b4) -
         *(float *)(param_1 + 0x6ac));
  }
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  return;
}

