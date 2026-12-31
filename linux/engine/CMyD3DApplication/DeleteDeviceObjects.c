// CMyD3DApplication::DeleteDeviceObjects()  Linux 0xebad20

/* CMyD3DApplication::DeleteDeviceObjects() */

undefined8 CMyD3DApplication::DeleteDeviceObjects(void)

{
  undefined8 uVar1;
  rglRender_context *this;
  rglRender_context *prVar2;
  
  rglResource_manager::delete_resources((rglResource_manager *)rgl_rm);
  uVar1 = rgl_renderer._51904_8_;
  if (rgl_renderer._51904_8_ != 0) {
    rglOpenGL_effect::~rglOpenGL_effect((rglOpenGL_effect *)rgl_renderer._51904_8_);
    ::operator_delete((void *)uVar1);
    rgl_renderer._51904_8_ = 0;
  }
  uVar1 = rgl_renderer._51896_8_;
  if (rgl_renderer._51896_8_ != 0) {
    rglOpenGL_effect::~rglOpenGL_effect((rglOpenGL_effect *)rgl_renderer._51896_8_);
    ::operator_delete((void *)uVar1);
    rgl_renderer._51896_8_ = 0;
  }
  this = (rglRender_context *)(rgl_renderer + 0xc0);
  do {
    prVar2 = this + 800;
    rglRender_context::cleanup(this);
    this = prVar2;
  } while (prVar2 != (rglRender_context *)(rgl_renderer + 0xc8c0));
  return 0;
}

