// rglRender_postFX_Node::~rglRender_postFX_Node()  Linux 0xed70a0

/* rglRender_postFX_Node::~rglRender_postFX_Node() */

void __thiscall rglRender_postFX_Node::~rglRender_postFX_Node(rglRender_postFX_Node *this)

{
  if (*(rglTexture **)this != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)this);
    *(undefined8 *)this = 0;
  }
  rglString::~rglString((rglString *)(this + 0x10));
  return;
}

