// std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int>>, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::_M_get_insert_unique_pos(unsigned char* const&)  Linux 0x10f2a70

/* std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>,
   std::_Select1st<std::pair<unsigned char* const, int> >, std::less<unsigned char*>,
   std::allocator<std::pair<unsigned char* const, int> > >::_M_get_insert_unique_pos(unsigned char*
   const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
::_M_get_insert_unique_pos
          (_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
           *this,uchar **param_1)

{
  _Rb_tree_node_base *p_Var1;
  uchar *puVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uchar *puVar5;
  undefined1 auVar6 [16];
  
  p_Var3 = (_Rb_tree_node_base *)(this + 8);
  if (*(_Rb_tree_node_base **)(this + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_010f2ad0:
    p_Var1 = (_Rb_tree_node_base *)0x0;
    if (p_Var3 == *(_Rb_tree_node_base **)(this + 0x18)) goto LAB_010f2ac6;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
    puVar5 = *param_1;
    puVar2 = *(uchar **)(p_Var1 + 0x20);
    p_Var4 = p_Var3;
  }
  else {
    puVar5 = *param_1;
    p_Var1 = *(_Rb_tree_node_base **)(this + 0x10);
    while( true ) {
      puVar2 = *(uchar **)(p_Var1 + 0x20);
      if (puVar5 < puVar2) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var1 + 0x10);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var1 + 0x18);
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = p_Var3;
    }
    p_Var3 = p_Var1;
    p_Var4 = p_Var1;
    if (puVar5 < puVar2) goto LAB_010f2ad0;
  }
  p_Var3 = (_Rb_tree_node_base *)0x0;
  if (puVar2 < puVar5) {
    p_Var1 = (_Rb_tree_node_base *)0x0;
    p_Var3 = p_Var4;
  }
LAB_010f2ac6:
  auVar6._8_8_ = p_Var3;
  auVar6._0_8_ = p_Var1;
  return auVar6;
}

