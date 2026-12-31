// std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int>>, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned char* const, int>>, unsigned char* const&)  Linux 0x10f2af0

/* std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>,
   std::_Select1st<std::pair<unsigned char* const, int> >, std::less<unsigned char*>,
   std::allocator<std::pair<unsigned char* const, int> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned char* const,
   int> >, unsigned char* const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
           *this,_Rb_tree_node_base *param_2,uchar **param_3)

{
  uchar *puVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if ((*(long *)(this + 0x28) != 0) && (*(uchar **)(*(ulong *)(this + 0x20) + 0x20) < *param_3)) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *(ulong *)(this + 0x20);
      return auVar6 << 0x40;
    }
LAB_010f2bb4:
    auVar6 = _M_get_insert_unique_pos(this,param_3);
    return auVar6;
  }
  puVar1 = *param_3;
  if (puVar1 < *(uchar **)(param_2 + 0x20)) {
    p_Var3 = *(_Rb_tree_node_base **)(this + 0x18);
    p_Var2 = p_Var3;
    if (p_Var3 != param_2) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if (puVar1 <= *(uchar **)(p_Var2 + 0x20)) goto LAB_010f2bb4;
      p_Var3 = (_Rb_tree_node_base *)0x0;
      if (*(long *)(p_Var2 + 0x18) != 0) {
        p_Var3 = param_2;
        p_Var2 = param_2;
      }
    }
  }
  else {
    if (puVar1 <= *(uchar **)(param_2 + 0x20)) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_2;
      return auVar7;
    }
    p_Var2 = *(_Rb_tree_node_base **)(this + 0x20);
    p_Var3 = (_Rb_tree_node_base *)0x0;
    if (p_Var2 != param_2) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if (puVar1 < *(uchar **)(p_Var3 + 0x20)) {
        p_Var2 = (_Rb_tree_node_base *)0x0;
        if (*(long *)(param_2 + 0x18) != 0) {
          param_2 = p_Var3;
          p_Var2 = p_Var3;
        }
        auVar5._8_8_ = param_2;
        auVar5._0_8_ = p_Var2;
        return auVar5;
      }
      goto LAB_010f2bb4;
    }
  }
  auVar4._8_8_ = p_Var2;
  auVar4._0_8_ = p_Var3;
  return auVar4;
}

