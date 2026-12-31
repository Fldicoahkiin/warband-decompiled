// rglButton_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddbe20

/* rglButton_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglButton_base::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  if (*(int *)(param_1 + 0x314) == 0) {
    param_1[0x21c] = (rglRender_context)0x0;
    param_1[0x21b] = (rglRender_context)0x1;
    param_1[0x21d] = (rglRender_context)0x0;
    rglWidget_base::render(param_1,param_2,param_3,param_4);
    return;
  }
  param_1[0x21c] = (rglRender_context)0x1;
  param_1[0x21d] = (rglRender_context)0x0;
  param_1[0x21b] = (rglRender_context)0x0;
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  return;
}

