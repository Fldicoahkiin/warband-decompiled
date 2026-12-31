// __ZNSt8_Rb_treeINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESt4pairIKS5_jESt10_Select1stIS8_ESt4lessIS5_ESaIS8_EE22_M_emplace_hint_uniqueIIRKSt21piecewise_construct_tSt5tupleIIRS7_EESJ_IIEEEEESt17_Rb_tree_iteratorIS8_ESt23_Rb_tree_const_iteratorIS8_EDpOT_  Linux 0xe34330

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, unsigned int> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, unsigned int>,
   std::_Select1st<std::pair<std::__cxx11::string const, unsigned int> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, unsigned
   int> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, unsigned int> >,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
           *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  ulong __n;
  bool bVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  p_Var4 = ::operator_new(0x48);
  param_4 = (long *)*param_4;
  *(_Rb_tree_node_base **)(p_Var4 + 0x20) = p_Var4 + 0x30;
  lVar7 = *param_4;
                    /* try { // try from 00e3436f to 00e34373 has its CatchHandler @ 00e3445c */
  FUN_00e25540(p_Var4 + 0x20,lVar7,lVar7 + param_4[1]);
  *(undefined4 *)(p_Var4 + 0x40) = 0;
  auVar8 = _M_get_insert_hint_unique_pos(param_1,param_2,p_Var4 + 0x20);
  p_Var5 = auVar8._8_8_;
  if (p_Var5 == (_Rb_tree_node_base *)0x0) {
    if (*(_Rb_tree_node_base **)(p_Var4 + 0x20) != p_Var4 + 0x30) {
      ::operator_delete(*(_Rb_tree_node_base **)(p_Var4 + 0x20));
    }
    ::operator_delete(p_Var4);
    return auVar8._0_8_;
  }
  if ((auVar8._0_8_ == (_Rb_tree_node_base *)0x0) && (p_Var5 != (_Rb_tree_node_base *)(param_1 + 8))
     ) {
    uVar1 = *(ulong *)(p_Var4 + 0x28);
    uVar2 = *(ulong *)(p_Var5 + 0x28);
    __n = uVar2;
    if (uVar1 <= uVar2) {
      __n = uVar1;
    }
    if (__n == 0) {
LAB_00e34438:
      lVar7 = uVar1 - uVar2;
      bVar6 = false;
      if (0x7fffffff < lVar7) goto LAB_00e343a2;
      if (lVar7 < -0x80000000) goto LAB_00e3439d;
      iVar3 = (int)lVar7;
    }
    else {
      iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)(p_Var5 + 0x20),__n);
      if (iVar3 == 0) goto LAB_00e34438;
    }
    bVar6 = SUB41((uint)iVar3 >> 0x1f,0);
  }
  else {
LAB_00e3439d:
    bVar6 = true;
  }
LAB_00e343a2:
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var4,p_Var5,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var4;
}

