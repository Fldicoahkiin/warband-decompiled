// rglRender_postFX_Node::create(rglString const&, int, int, _D3DFORMAT, bool, rglTexture*)  Linux 0xe325f0

/* rglRender_postFX_Node::create(rglString const&, int, int, _D3DFORMAT, bool, rglTexture*) */

rglTexture __thiscall
rglRender_postFX_Node::create
          (rglRender_postFX_Node *this,rglString *param_1,uint param_2,uint param_3,int param_5,
          undefined1 param_6,long param_7)

{
  rglTexture rVar1;
  rglTexture *this_00;
  
  rglString::operator=((rglString *)(this + 0x10),param_1);
  *(undefined4 *)(this + 0xa8) = 0;
  if (*(rglTexture **)this != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)this);
    *(undefined8 *)this = 0;
  }
  *(undefined4 *)(this + 0xc4) = 0;
  *(uint *)(this + 8) = param_2;
  *(uint *)(this + 0xc) = param_3;
  if (param_5 == 0) {
    if (param_7 == 0) {
      if (*(rglTexture **)this != (rglTexture *)0x0) {
        rglResource_manager::return_render_target_texture
                  ((rglResource_manager *)rgl_rm,*(rglTexture **)this);
        *(undefined8 *)this = 0;
      }
      return (rglTexture)0x1;
    }
    rVar1 = *(rglTexture *)(param_7 + 0xac);
    *(long *)this = param_7;
  }
  else {
    this_00 = (rglTexture *)
              rglResource_manager::get_free_render_target_texture
                        ((rglResource_manager *)rgl_rm,param_2,param_3,param_5,1,param_6,0);
    *(rglTexture **)this = this_00;
    if (this_00 == (rglTexture *)0x0) {
      rgl_error("cannot get postFX render target w:%d h:%d",(ulong)param_2,(ulong)param_3);
      rVar1 = (rglTexture)0x0;
    }
    else {
      rVar1 = this_00[0xac];
      *(undefined4 *)(this_00 + 0xb8) = 0x300000;
      if (rVar1 == (rglTexture)0x0) {
        rglTexture::restore_Imp(this_00);
        if (*(long *)this == 0) {
          return (rglTexture)0x1;
        }
        rVar1 = *(rglTexture *)(*(long *)this + 0xac);
      }
    }
  }
  return rVar1;
}

