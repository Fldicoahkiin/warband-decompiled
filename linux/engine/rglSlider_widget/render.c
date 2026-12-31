// rglSlider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xed64a0

/* rglSlider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglSlider_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  float fVar1;
  
  param_1[0x21c] = (rglRender_context)0x1;
  param_1[0x218] = (rglRender_context)0x1;
  if (*(long *)(param_1 + 0x1e8) != 0) {
    fVar1 = *(float *)(param_1 + 0x318);
    *(float *)(*(long *)(param_1 + 0x1e8) + 0x2a8 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
         fVar1 + ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
                 (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308))) *
                 (*(float *)(param_1 + (ulong)*(uint *)(param_1 + 0x314) * 4 + 0x1b4) -
                 (fVar1 + fVar1));
  }
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  return;
}

