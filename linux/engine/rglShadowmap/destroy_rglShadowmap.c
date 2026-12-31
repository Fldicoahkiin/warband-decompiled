// rglShadowmap::~rglShadowmap()  Linux 0xed0ad0

/* rglShadowmap::~rglShadowmap() */

void __thiscall rglShadowmap::~rglShadowmap(rglShadowmap *this)

{
  this[0x81] = (rglShadowmap)0x1;
  rglRender_context::~rglRender_context((rglRender_context *)(this + 0x20));
  return;
}

