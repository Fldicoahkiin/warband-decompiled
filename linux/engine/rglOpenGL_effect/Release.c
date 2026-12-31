// rglOpenGL_effect::Release()  Linux 0xe54be0

/* rglOpenGL_effect::Release() */

void __thiscall rglOpenGL_effect::Release(rglOpenGL_effect *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  
  p_Var1 = (_Rb_tree_node_base *)(this + 0x70);
  for (p_Var2 = *(_Rb_tree_node_base **)(this + 0x80); p_Var2 != p_Var1;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    rglGraphics_context::delete_program((rglGraphics_context *)&rgl_gc,*(uint *)(p_Var2 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *)(this + 0x68),*(_Rb_tree_node **)(this + 0x78));
  p_Var2 = *(_Rb_tree_node_base **)(this + 0x20);
  *(_Rb_tree_node_base **)(this + 0x80) = p_Var1;
  *(_Rb_tree_node_base **)(this + 0x88) = p_Var1;
  p_Var1 = (_Rb_tree_node_base *)(this + 0x10);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  for (; p_Var2 != p_Var1; p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    rglGraphics_context::delete_shader((rglGraphics_context *)&rgl_gc,*(uint *)(p_Var2 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x18));
  p_Var2 = *(_Rb_tree_node_base **)(this + 0x50);
  *(_Rb_tree_node_base **)(this + 0x20) = p_Var1;
  *(_Rb_tree_node_base **)(this + 0x28) = p_Var1;
  p_Var1 = (_Rb_tree_node_base *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  for (; p_Var2 != p_Var1; p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    rglGraphics_context::delete_shader((rglGraphics_context *)&rgl_gc,*(uint *)(p_Var2 + 0x40));
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *)(this + 0x38),*(_Rb_tree_node **)(this + 0x48));
  *(undefined8 *)(this + 0x48) = 0;
  *(_Rb_tree_node_base **)(this + 0x50) = p_Var1;
  *(_Rb_tree_node_base **)(this + 0x58) = p_Var1;
  *(undefined8 *)(this + 0x60) = 0;
  return;
}

