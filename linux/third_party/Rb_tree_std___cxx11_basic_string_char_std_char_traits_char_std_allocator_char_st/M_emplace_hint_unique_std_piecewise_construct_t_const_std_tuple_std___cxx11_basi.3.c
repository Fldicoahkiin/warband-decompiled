// std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>> std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&>, std::tuple<>>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::piecewise_construct_t const&, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&>&&, std::tuple<>&&)  Linux 0x1063850

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, rglMatrix_frame> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglMatrix_frame>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string&&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string&&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
           *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  byte extraout_var;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  bool bVar5;
  undefined1 auVar6 [16];
  
  p_Var3 = ::operator_new(0x80);
  plVar1 = (long *)*param_4;
  *(_Rb_tree_node_base **)(p_Var3 + 0x20) = p_Var3 + 0x30;
  if ((long *)*plVar1 == plVar1 + 2) {
    lVar2 = plVar1[3];
    *(long *)(p_Var3 + 0x30) = plVar1[2];
    *(long *)(p_Var3 + 0x38) = lVar2;
  }
  else {
    *(long *)(p_Var3 + 0x20) = *plVar1;
    *(long *)(p_Var3 + 0x30) = plVar1[2];
  }
  *(long *)(p_Var3 + 0x28) = plVar1[1];
  *plVar1 = (long)(plVar1 + 2);
  plVar1[1] = 0;
  *(undefined1 *)(plVar1 + 2) = 0;
  auVar6 = _M_get_insert_hint_unique_pos(param_1,param_2,p_Var3 + 0x20);
  p_Var4 = auVar6._8_8_;
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    if (*(_Rb_tree_node_base **)(p_Var3 + 0x20) != p_Var3 + 0x30) {
      ::operator_delete(*(_Rb_tree_node_base **)(p_Var3 + 0x20));
    }
    ::operator_delete(p_Var3);
    return auVar6._0_8_;
  }
  if ((auVar6._0_8_ == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)(param_1 + 8) != p_Var4)
     ) {
    std::__cxx11::string::compare(p_Var3 + 0x20,(string *)(p_Var4 + 0x20));
    bVar5 = (bool)(extraout_var >> 7);
  }
  else {
    bVar5 = true;
  }
  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var3,p_Var4,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var3;
}

