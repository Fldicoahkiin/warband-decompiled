// std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>* std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::_M_copy<std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>> const*, std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>*, std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglVec3>>>::_Reuse_or_alloc_node&)  Linux 0x10e6330

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, rglVec3> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglVec3>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglVec3> >, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, rglVec3> >
   >::_M_copy<std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglVec3>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglVec3> >, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, rglVec3> >
   >::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, rglVec3> >
   const*, std::_Rb_tree_node<std::pair<std::__cxx11::string const, rglVec3> >*,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglVec3>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglVec3> >, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, rglVec3> > >::_Reuse_or_alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>::_Reuse_or_alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2,_Reuse_or_alloc_node *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  _Rb_tree_node *p_Var3;
  long lVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  long lVar7;
  undefined4 *puVar8;
  _Rb_tree_node *local_40;
  
  local_40 = *(_Rb_tree_node **)(param_3 + 8);
  if (local_40 == (_Rb_tree_node *)0x0) {
    local_40 = ::operator_new(0x50);
    lVar7 = *(long *)(param_1 + 0x20);
    *(_Rb_tree_node **)(local_40 + 0x20) = local_40 + 0x30;
                    /* try { // try from 010e65fe to 010e6602 has its CatchHandler @ 010e662a */
    FUN_010e0840(local_40 + 0x20,lVar7,lVar7 + *(long *)(param_1 + 0x28));
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(local_40 + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(local_40 + 0x48) = uVar2;
  }
  else {
    lVar7 = *(long *)(local_40 + 8);
    *(long *)(param_3 + 8) = lVar7;
    if (lVar7 == 0) {
      *(undefined8 *)param_3 = 0;
    }
    else if (local_40 == *(_Rb_tree_node **)(lVar7 + 0x18)) {
      *(undefined8 *)(lVar7 + 0x18) = 0;
      lVar7 = *(long *)(lVar7 + 0x10);
      if (lVar7 != 0) {
        lVar4 = *(long *)(lVar7 + 0x18);
        *(long *)(param_3 + 8) = lVar7;
        if (lVar4 != 0) {
          while( true ) {
            lVar7 = lVar4;
            if (*(long *)(lVar7 + 0x18) == 0) break;
            lVar4 = *(long *)(lVar7 + 0x18);
          }
          *(long *)(param_3 + 8) = lVar7;
        }
        if (*(long *)(lVar7 + 0x10) != 0) {
          *(long *)(param_3 + 8) = *(long *)(lVar7 + 0x10);
        }
      }
    }
    else {
      *(undefined8 *)(lVar7 + 0x10) = 0;
    }
    if (*(_Rb_tree_node **)(local_40 + 0x20) != local_40 + 0x30) {
      ::operator_delete(*(_Rb_tree_node **)(local_40 + 0x20));
    }
    *(_Rb_tree_node **)(local_40 + 0x20) = local_40 + 0x30;
                    /* try { // try from 010e63b2 to 010e63b6 has its CatchHandler @ 010e6626 */
    FUN_010e0840(local_40 + 0x20,*(long *)(param_1 + 0x20),
                 *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(local_40 + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(local_40 + 0x48) = uVar2;
  }
  uVar1 = *(undefined4 *)param_1;
  *(undefined8 *)(local_40 + 0x18) = 0;
  lVar7 = *(long *)(param_1 + 0x18);
  *(undefined4 *)local_40 = uVar1;
  *(undefined8 *)(local_40 + 0x10) = 0;
  *(_Rb_tree_node **)(local_40 + 8) = param_2;
  if (lVar7 != 0) {
                    /* try { // try from 010e63fb to 010e63ff has its CatchHandler @ 010e6628 */
    p_Var5 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>::_Reuse_or_alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0x18),local_40,param_3);
    *(_Rb_tree_node **)(local_40 + 0x18) = p_Var5;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x10);
  p_Var5 = local_40;
  if (puVar8 != (undefined4 *)0x0) {
    while( true ) {
      p_Var6 = *(_Rb_tree_node **)(param_3 + 8);
      if (p_Var6 == (_Rb_tree_node *)0x0) {
        p_Var6 = ::operator_new(0x50);
        *(_Rb_tree_node **)(p_Var6 + 0x20) = p_Var6 + 0x30;
                    /* try { // try from 010e6554 to 010e6558 has its CatchHandler @ 010e6624 */
        FUN_010e0840(p_Var6 + 0x20,*(long *)(puVar8 + 8),
                     *(long *)(puVar8 + 8) + *(long *)(puVar8 + 10));
      }
      else {
        lVar7 = *(long *)(p_Var6 + 8);
        *(long *)(param_3 + 8) = lVar7;
        if (lVar7 == 0) {
          *(undefined8 *)param_3 = 0;
        }
        else if (p_Var6 == *(_Rb_tree_node **)(lVar7 + 0x18)) {
          *(undefined8 *)(lVar7 + 0x18) = 0;
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            lVar4 = *(long *)(lVar7 + 0x18);
            *(long *)(param_3 + 8) = lVar7;
            if (lVar4 != 0) {
              while( true ) {
                lVar7 = lVar4;
                if (*(long *)(lVar7 + 0x18) == 0) break;
                lVar4 = *(long *)(lVar7 + 0x18);
              }
              *(long *)(param_3 + 8) = lVar7;
            }
            if (*(long *)(lVar7 + 0x10) != 0) {
              *(long *)(param_3 + 8) = *(long *)(lVar7 + 0x10);
            }
          }
        }
        else {
          *(undefined8 *)(lVar7 + 0x10) = 0;
        }
        if (*(_Rb_tree_node **)(p_Var6 + 0x20) != p_Var6 + 0x30) {
          ::operator_delete(*(_Rb_tree_node **)(p_Var6 + 0x20));
        }
        *(_Rb_tree_node **)(p_Var6 + 0x20) = p_Var6 + 0x30;
                    /* try { // try from 010e644d to 010e6451 has its CatchHandler @ 010e6622 */
        FUN_010e0840(p_Var6 + 0x20,*(long *)(puVar8 + 8),
                     *(long *)(puVar8 + 8) + *(long *)(puVar8 + 10));
      }
      uVar2 = *(undefined8 *)(puVar8 + 0x12);
      *(undefined8 *)(p_Var6 + 0x40) = *(undefined8 *)(puVar8 + 0x10);
      uVar1 = *puVar8;
      *(undefined8 *)(p_Var6 + 0x18) = 0;
      p_Var3 = *(_Rb_tree_node **)(puVar8 + 6);
      *(undefined8 *)(p_Var6 + 0x48) = uVar2;
      *(undefined8 *)(p_Var6 + 0x10) = 0;
      *(undefined4 *)p_Var6 = uVar1;
      *(_Rb_tree_node **)(p_Var5 + 0x10) = p_Var6;
      *(_Rb_tree_node **)(p_Var6 + 8) = p_Var5;
      if (p_Var3 != (_Rb_tree_node *)0x0) {
                    /* try { // try from 010e6491 to 010e6539 has its CatchHandler @ 010e6628 */
        p_Var5 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>::_Reuse_or_alloc_node>
                           (this,p_Var3,p_Var6,param_3);
        *(_Rb_tree_node **)(p_Var6 + 0x18) = p_Var5;
      }
      puVar8 = *(undefined4 **)(puVar8 + 4);
      if (puVar8 == (undefined4 *)0x0) break;
      p_Var5 = p_Var6;
    }
  }
  return local_40;
}

