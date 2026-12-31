// CMyD3DApplication::RestoreDeviceObjects_Imp()  Linux 0xec1e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CMyD3DApplication::RestoreDeviceObjects_Imp() */

undefined8 __thiscall CMyD3DApplication::RestoreDeviceObjects_Imp(CMyD3DApplication *this)

{
  CD3DFont::RestoreDeviceObjects();
  update_screen_info();
  _DAT_0448fce0 = *(undefined4 *)(this + 0xc);
  rglGraphics_context::restore_device((rglGraphics_context *)&rgl_gc);
  rglRenderer::restore_resources((rglRenderer *)rgl_renderer);
  rglResource_manager::restore_resources((rglOpenGL_effect *)rgl_rm);
  rglWindow_manager::restore_mouse_visible();
  return 0;
}

