// __ZNSt8_Rb_treeIPhSt4pairIKS0_iESt10_Select1stIS3_ESt4lessIS0_ESaIS3_EE22_M_emplace_hint_uniqueIIRKSt21piecewise_construct_tSt5tupleIIRS2_EESE_IIEEEEESt17_Rb_tree_iteratorIS3_ESt23_Rb_tree_const_iteratorIS3_EDpOT_  Linux 0x10f2bf0

/* std::_Rb_tree_iterator<std::pair<unsigned char* const, int> > std::_Rb_tree<unsigned char*,
   std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int> >,
   std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int> >
   >::_M_emplace_hint_unique<std::piecewise_construct_t const&, std::tuple<unsigned char* const&>,
   std::tuple<> >(std::_Rb_tree_const_iterator<std::pair<unsigned char* const, int> >,
   std::piecewise_construct_t const&, std::tuple<unsigned char* const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<unsigned_char*const&>,std::tuple<>>
          (_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
           *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  undefined1 auVar5 [16];
  
  p_Var2 = ::operator_new(0x30);
  uVar1 = *(undefined8 *)*param_4;
  *(undefined4 *)(p_Var2 + 0x28) = 0;
  *(undefined8 *)(p_Var2 + 0x20) = uVar1;
  auVar5 = _M_get_insert_hint_unique_pos(param_1,param_2,p_Var2 + 0x20);
  p_Var3 = auVar5._8_8_;
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    ::operator_delete(p_Var2);
    return auVar5._0_8_;
  }
  if ((auVar5._0_8_ == (_Rb_tree_node_base *)0x0) && (p_Var3 != (_Rb_tree_node_base *)(param_1 + 8))
     ) {
    bVar4 = *(ulong *)(p_Var2 + 0x20) < *(ulong *)(p_Var3 + 0x20);
  }
  else {
    bVar4 = true;
  }
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var2,p_Var3,(_Rb_tree_node_base *)(param_1 + 8));
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var2;
}

