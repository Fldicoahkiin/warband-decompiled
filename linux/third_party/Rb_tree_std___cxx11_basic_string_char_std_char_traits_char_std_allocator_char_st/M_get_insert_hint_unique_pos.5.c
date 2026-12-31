// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)  Linux 0x10636e0

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglMatrix_frame>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, rglMatrix_frame> >, std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  ulong uVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  _Rb_tree_node_base *local_30;
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      uVar1 = *(ulong *)(this + 0x20);
      iVar2 = std::__cxx11::string::compare((void *)(uVar1 + 0x20),param_3);
      if (iVar2 < 0) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar1;
        return auVar7 << 0x40;
      }
    }
LAB_010637ab:
    auVar7 = _M_get_insert_unique_pos(this,param_3);
    return auVar7;
  }
  iVar2 = std::__cxx11::string::compare(param_3,(string *)(param_2 + 0x20));
  if (iVar2 < 0) {
    p_Var3 = *(_Rb_tree_node_base **)(this + 0x18);
    local_30 = p_Var3;
    if (p_Var3 != param_2) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      iVar2 = std::__cxx11::string::compare(p_Var3 + 0x20,param_3);
      if (iVar2 < 0) {
        p_Var4 = (_Rb_tree_node_base *)0x0;
        if (*(long *)(p_Var3 + 0x18) != 0) {
          p_Var3 = param_2;
          p_Var4 = param_2;
        }
        auVar6._8_8_ = p_Var3;
        auVar6._0_8_ = p_Var4;
        return auVar6;
      }
      goto LAB_010637ab;
    }
  }
  else {
    iVar2 = std::__cxx11::string::compare((string *)(param_2 + 0x20),param_3);
    p_Var3 = (_Rb_tree_node_base *)0x0;
    local_30 = param_2;
    if (iVar2 < 0) {
      p_Var3 = *(_Rb_tree_node_base **)(this + 0x20);
      if (p_Var3 == param_2) {
        local_30 = (_Rb_tree_node_base *)0x0;
      }
      else {
        local_30 = (_Rb_tree_node_base *)0x0;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
        iVar2 = std::__cxx11::string::compare(param_3,(string *)(p_Var4 + 0x20));
        if (-1 < iVar2) goto LAB_010637ab;
        if (*(long *)(param_2 + 0x18) != 0) {
          local_30 = p_Var4;
        }
        p_Var3 = param_2;
        if (*(long *)(param_2 + 0x18) != 0) {
          p_Var3 = p_Var4;
        }
      }
    }
  }
  auVar5._8_8_ = p_Var3;
  auVar5._0_8_ = local_30;
  return auVar5;
}

