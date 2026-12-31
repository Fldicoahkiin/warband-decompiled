// apply_shader_parameters_from_scripts_render_thread()  Linux 0x10e0b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* apply_shader_parameters_from_scripts_render_thread() */

void apply_shader_parameters_from_scripts_render_thread(void)

{
  _Rb_tree_node_base *p_Var1;
  
  rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
  for (p_Var1 = (_Rb_tree_node_base *)rgl_renderer._51728_8_;
      p_Var1 != (_Rb_tree_node_base *)(rgl_renderer + 0xca00);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
                    /* try { // try from 010e0b8e to 010e0cfb has its CatchHandler @ 010e0d5c */
    rglOpenGL_effect::SetScriptShaderParam
              (g_pEffect,*(char **)(p_Var1 + 0x20),*(int *)(p_Var1 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(rgl_renderer + 0xc9f8),(_Rb_tree_node *)rgl_renderer._51720_8_);
  rgl_renderer._51720_8_ = 0;
  rgl_renderer._51728_8_ = 0x449d5c0;
  rgl_renderer._51736_8_ = 0x449d5c0;
  rgl_renderer._51744_8_ = 0;
  p_Var1 = (_Rb_tree_node_base *)rgl_renderer._51776_8_;
  if (rgl_renderer._51776_8_ != 0x449d5f0) {
    do {
      rglOpenGL_effect::SetScriptShaderParam
                (g_pEffect,*(char **)(p_Var1 + 0x20),*(float *)(p_Var1 + 0x40));
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var1 != (_Rb_tree_node_base *)(rgl_renderer + 0xca30));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
              *)(rgl_renderer + 0xca28),(_Rb_tree_node *)rgl_renderer._51768_8_);
  rgl_renderer._51768_8_ = 0;
  rgl_renderer._51776_8_ = 0x449d5f0;
  rgl_renderer._51784_8_ = 0x449d5f0;
  rgl_renderer._51792_8_ = 0;
  for (p_Var1 = (_Rb_tree_node_base *)rgl_renderer._51824_8_;
      p_Var1 != (_Rb_tree_node_base *)(rgl_renderer + 0xca60);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    rglOpenGL_effect::SetScriptShaderParam
              (g_pEffect,*(char **)(p_Var1 + 0x20),(rglVec3 *)(p_Var1 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
              *)(rgl_renderer + 0xca58),(_Rb_tree_node *)rgl_renderer._51816_8_);
  rgl_renderer._51816_8_ = 0;
  rgl_renderer._51824_8_ = 0x449d620;
  rgl_renderer._51832_8_ = 0x449d620;
  rgl_renderer._51840_8_ = 0;
  for (p_Var1 = (_Rb_tree_node_base *)rgl_renderer._51872_8_;
      p_Var1 != (_Rb_tree_node_base *)(rgl_renderer + 0xca90);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    rglOpenGL_effect::SetScriptShaderParam
              (g_pEffect,*(char **)(p_Var1 + 0x20),(rglMatrix_frame *)(p_Var1 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              *)(rgl_renderer + 0xca88),(_Rb_tree_node *)rgl_renderer._51864_8_);
  rgl_renderer._51864_8_ = 0;
  rgl_renderer._51872_8_ = 0x449d650;
  rgl_renderer._51880_8_ = 0x449d650;
  rgl_renderer._51888_8_ = 0;
  rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
  return;
}

