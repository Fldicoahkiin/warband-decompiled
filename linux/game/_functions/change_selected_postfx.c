// change_selected_postfx(rglPostFX_params const*)  Linux 0xe2cec0

/* change_selected_postfx(rglPostFX_params const*) */

undefined8 change_selected_postfx(rglPostFX_params *param_1)

{
  undefined8 uVar1;
  
  if ((rgl_selected_postfx_params._152_4_ == *(int *)(param_1 + 0x98)) &&
     (rgl_selected_postfx_params._156_4_ == *(int *)(param_1 + 0x9c))) {
    uVar1 = FUN_00e25650(rgl_selected_postfx_params,param_1);
    if ((char)uVar1 == '\0') {
      return uVar1;
    }
  }
  rglString::operator=((rglString *)rgl_selected_postfx_params,(rglString *)param_1);
  rgl_selected_postfx_params._152_4_ = *(undefined4 *)(param_1 + 0x98);
  rgl_selected_postfx_params._168_8_ = *(undefined8 *)(param_1 + 0xa8);
  rgl_selected_postfx_params._156_4_ = *(undefined4 *)(param_1 + 0x9c);
  rgl_selected_postfx_params._160_8_ = *(undefined8 *)(param_1 + 0xa0);
  rgl_selected_postfx_params._184_8_ = *(undefined8 *)(param_1 + 0xb8);
  rgl_selected_postfx_params._176_8_ = *(undefined8 *)(param_1 + 0xb0);
  rgl_selected_postfx_params._200_8_ = *(undefined8 *)(param_1 + 200);
  rgl_selected_postfx_params._192_8_ = *(undefined8 *)(param_1 + 0xc0);
  rglRenderer::restore_hardcoded_fxs();
  return 1;
}

