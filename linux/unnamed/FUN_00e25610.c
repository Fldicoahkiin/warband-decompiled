// FUN_00e25610  Linux 0xe25610

undefined8 FUN_00e25610(rglTexture *param_1)

{
  if (param_1 != (rglTexture *)0x0) {
    if (*(int *)(param_1 + 0xb4) == 1) {
      rglTexture::get_top_surface(param_1);
    }
    else if (*(int *)(param_1 + 0xb4) == 2) {
      rglTexture::get_depth_stencil_handle(param_1);
      return 0;
    }
  }
  return 0;
}

