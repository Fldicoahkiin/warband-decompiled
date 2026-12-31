// std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>> std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&>, std::tuple<>>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::piecewise_construct_t const&, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&>&&, std::tuple<>&&)  Linux 0x10e29a0

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > > std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > > >
   >::_M_emplace_hint_unique<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string&&>,
   std::tuple<> >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > > >, std::piecewise_construct_t
   const&, std::tuple<std::__cxx11::string&&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong __n;
  bool bVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  p_Var5 = ::operator_new(0x58);
  plVar1 = (long *)*param_4;
  *(_Rb_tree_node_base **)(p_Var5 + 0x20) = p_Var5 + 0x30;
  if ((long *)*plVar1 == plVar1 + 2) {
    lVar8 = plVar1[3];
    *(long *)(p_Var5 + 0x30) = plVar1[2];
    *(long *)(p_Var5 + 0x38) = lVar8;
  }
  else {
    *(long *)(p_Var5 + 0x20) = *plVar1;
    *(long *)(p_Var5 + 0x30) = plVar1[2];
  }
  *(long *)(p_Var5 + 0x28) = plVar1[1];
  *plVar1 = (long)(plVar1 + 2);
  plVar1[1] = 0;
  *(undefined1 *)(plVar1 + 2) = 0;
  *(undefined8 *)(p_Var5 + 0x40) = 0;
  *(undefined8 *)(p_Var5 + 0x48) = 0;
  *(undefined8 *)(p_Var5 + 0x50) = 0;
  auVar9 = _M_get_insert_hint_unique_pos(param_1,param_2,p_Var5 + 0x20);
  p_Var6 = auVar9._8_8_;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    if (*(void **)(p_Var5 + 0x40) != (void *)0x0) {
      ::operator_delete(*(void **)(p_Var5 + 0x40));
    }
    if (p_Var5 + 0x30 != *(_Rb_tree_node_base **)(p_Var5 + 0x20)) {
      ::operator_delete(*(_Rb_tree_node_base **)(p_Var5 + 0x20));
    }
    ::operator_delete(p_Var5);
    return auVar9._0_8_;
  }
  if ((auVar9._0_8_ == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)(param_1 + 8) != p_Var6)
     ) {
    uVar2 = *(ulong *)(p_Var5 + 0x28);
    uVar3 = *(ulong *)(p_Var6 + 0x28);
    __n = uVar3;
    if (uVar2 <= uVar3) {
      __n = uVar2;
    }
    if (__n == 0) {
LAB_010e2b00:
      lVar8 = uVar2 - uVar3;
      bVar7 = false;
      if (0x7fffffff < lVar8) goto LAB_010e2a41;
      if (lVar8 < -0x80000000) goto LAB_010e2a3c;
      iVar4 = (int)lVar8;
    }
    else {
      iVar4 = memcmp(*(void **)(p_Var5 + 0x20),*(void **)(p_Var6 + 0x20),__n);
      if (iVar4 == 0) goto LAB_010e2b00;
    }
    bVar7 = SUB41((uint)iVar4 >> 0x1f,0);
  }
  else {
LAB_010e2a3c:
    bVar7 = true;
  }
LAB_010e2a41:
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var5,p_Var6,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var5;
}

