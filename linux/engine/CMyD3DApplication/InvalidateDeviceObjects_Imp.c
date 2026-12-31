// CMyD3DApplication::InvalidateDeviceObjects_Imp()  Linux 0xebada0

/* CMyD3DApplication::InvalidateDeviceObjects_Imp() */

undefined8 CMyD3DApplication::InvalidateDeviceObjects_Imp(void)

{
  if (rgl_renderer._144_8_ != 0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,(rglTexture *)rgl_renderer._144_8_);
    rgl_renderer._144_8_ = 0;
  }
  rgl_renderer._20_4_ = 0xffffffff;
  rgl_renderer._24_4_ = 0xffffffff;
  rgl_renderer._32_4_ = 0xffffffff;
  rgl_renderer._16_4_ = 0;
  rglGraphics_context::invalidate_resources((rglGraphics_context *)&rgl_gc);
  rglResource_manager::invalidate_resources((rglResource_manager *)rgl_rm);
  return 0;
}

