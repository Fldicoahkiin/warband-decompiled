// rglRenderer::~rglRenderer()  Linux 0xf14410

/* rglRenderer::~rglRenderer() */

void __thiscall rglRenderer::~rglRenderer(rglRenderer *this)

{
  void *pvVar1;
  rglRenderer *prVar2;
  long lVar3;
  long lVar4;
  rglRender_context *this_00;
  ulong uVar5;
  rglRenderer *prVar6;
  
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
    *(undefined8 *)(this + 0x28) = 0;
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x50));
  }
  lVar3 = *(long *)(this + 0xc8c8);
  lVar4 = *(long *)(this + 0xc8c0);
  uVar5 = 0;
  if (lVar3 - lVar4 >> 3 != 0) {
    do {
      pvVar1 = *(void **)(lVar4 + uVar5 * 8);
      if (pvVar1 != (void *)0x0) {
        ::operator_delete(pvVar1);
        lVar4 = *(long *)(this + 0xc8c0);
        lVar3 = *(long *)(this + 0xc8c8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  prVar2 = this + 0x121;
  do {
    *prVar2 = (rglRenderer)0x1;
    prVar2 = prVar2 + 800;
  } while (this + 0xc921 != prVar2);
  if (*(rglTexture **)(this + 0xd5d8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd5d8));
    *(undefined8 *)(this + 0xd5d8) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xd5e8));
  if (*(void **)(this + 0xd538) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd538));
  }
  if (*(rglTexture **)(this + 0xd450) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd450));
    *(undefined8 *)(this + 0xd450) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xd460));
  prVar2 = this + 0xd450;
  while (this + 0xd2c0 != prVar2) {
    prVar6 = prVar2 + -200;
    if (*(rglTexture **)prVar6 != (rglTexture *)0x0) {
      rglResource_manager::return_render_target_texture
                ((rglResource_manager *)rgl_rm,*(rglTexture **)prVar6);
      *(undefined8 *)prVar6 = 0;
    }
    rglString::~rglString((rglString *)(prVar2 + -0xb8));
    prVar2 = prVar6;
  }
  if (*(rglTexture **)(this + 0xd1f8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd1f8));
    *(undefined8 *)(this + 0xd1f8) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xd208));
  if (*(rglTexture **)(this + 0xd130) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd130));
    *(undefined8 *)(this + 0xd130) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xd140));
  if (*(rglTexture **)(this + 0xd068) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xd068));
    *(undefined8 *)(this + 0xd068) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xd078));
  if (*(rglTexture **)(this + 0xcfa0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcfa0));
    *(undefined8 *)(this + 0xcfa0) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcfb0));
  if (*(rglTexture **)(this + 0xceb8) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xceb8));
    *(undefined8 *)(this + 0xceb8) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcec8));
  if (*(rglTexture **)(this + 0xcdf0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcdf0));
    *(undefined8 *)(this + 0xcdf0) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xce00));
  if (*(rglTexture **)(this + 0xcd28) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcd28));
    *(undefined8 *)(this + 0xcd28) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcd38));
  if (*(rglTexture **)(this + 0xcc60) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcc60));
    *(undefined8 *)(this + 0xcc60) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcc70));
  if (*(rglTexture **)(this + 0xcb98) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcb98));
    *(undefined8 *)(this + 0xcb98) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcba8));
  if (*(rglTexture **)(this + 0xcad0) != (rglTexture *)0x0) {
    rglResource_manager::return_render_target_texture
              ((rglResource_manager *)rgl_rm,*(rglTexture **)(this + 0xcad0));
    *(undefined8 *)(this + 0xcad0) = 0;
  }
  rglString::~rglString((rglString *)(this + 0xcae0));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              *)(this + 0xca88),*(_Rb_tree_node **)(this + 0xca98));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
              *)(this + 0xca58),*(_Rb_tree_node **)(this + 0xca68));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
              *)(this + 0xca28),*(_Rb_tree_node **)(this + 0xca38));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(this + 0xc9f8),*(_Rb_tree_node **)(this + 0xca08));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc9c8));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              *)(this + 0xc990),*(_Rb_tree_node **)(this + 0xc9a0));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
              *)(this + 0xc960),*(_Rb_tree_node **)(this + 0xc970));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
              *)(this + 0xc930),*(_Rb_tree_node **)(this + 0xc940));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(this + 0xc900),*(_Rb_tree_node **)(this + 0xc910));
  if (*(void **)(this + 0xc8e0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xc8e0));
  }
  if (*(void **)(this + 0xc8c0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xc8c0));
  }
  this_00 = (rglRender_context *)(this + 0xc8c0);
  while (this_00 != (rglRender_context *)(this + 0xc0)) {
    this_00 = this_00 + -800;
    rglRender_context::~rglRender_context(this_00);
  }
  return;
}

