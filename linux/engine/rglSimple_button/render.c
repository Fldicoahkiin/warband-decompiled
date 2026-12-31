// rglSimple_button::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddbed0

/* rglSimple_button::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglSimple_button::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  if (((byte)param_1[0x31c] & 1) == 0) {
    if (param_1[0x318] == (rglRender_context)0x0) {
LAB_00ddbf1a:
      *(undefined4 *)(param_1 + 0x314) = 1;
      param_1[0x21c] = (rglRender_context)0x1;
      param_1[0x21d] = (rglRender_context)0x0;
      param_1[0x21b] = (rglRender_context)0x0;
      rglWidget_base::render(param_1,param_2,param_3,param_4);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2f8) == 0) goto LAB_00ddbf1a;
  *(undefined4 *)(param_1 + 0x314) = 0;
  param_1[0x21c] = (rglRender_context)0x0;
  param_1[0x21b] = (rglRender_context)0x1;
  param_1[0x21d] = (rglRender_context)0x0;
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  return;
}

