// std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>* std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_M_copy<std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>> const*, std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>*, std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_Reuse_or_alloc_node&)  Linux 0x10e66f0

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, rglMatrix_frame> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglMatrix_frame>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> > >::_M_copy<std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string
   const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame>
   >, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> > >::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, rglMatrix_frame> > const*, std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   rglMatrix_frame> >*, std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> > >::_Reuse_or_alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>::_Reuse_or_alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2,_Reuse_or_alloc_node *param_3)

{
  undefined4 uVar1;
  _Rb_tree_node *p_Var2;
  long lVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  long lVar7;
  undefined4 *puVar8;
  
  p_Var6 = *(_Rb_tree_node **)(param_3 + 8);
  if (p_Var6 == (_Rb_tree_node *)0x0) {
    p_Var6 = ::operator_new(0x80);
    lVar7 = *(long *)(param_1 + 0x20);
    lVar3 = *(long *)(param_1 + 0x28);
    *(_Rb_tree_node **)(p_Var6 + 0x20) = p_Var6 + 0x30;
                    /* try { // try from 010e6a08 to 010e6a0c has its CatchHandler @ 010e6a1f */
    FUN_010e0840(p_Var6 + 0x20,lVar7,lVar7 + lVar3);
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
        lVar3 = *(long *)(lVar7 + 0x18);
        *(long *)(param_3 + 8) = lVar7;
        if (lVar3 != 0) {
          while( true ) {
            lVar7 = lVar3;
            if (*(long *)(lVar7 + 0x18) == 0) break;
            lVar3 = *(long *)(lVar7 + 0x18);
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
                    /* try { // try from 010e6761 to 010e6765 has its CatchHandler @ 010e6a1b */
    FUN_010e0840(p_Var6 + 0x20,*(long *)(param_1 + 0x20),
                 *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
  }
  *(undefined8 *)(p_Var6 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(p_Var6 + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(p_Var6 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(p_Var6 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(p_Var6 + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(p_Var6 + 0x68) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(p_Var6 + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(p_Var6 + 0x78) = *(undefined8 *)(param_1 + 0x78);
  uVar1 = *(undefined4 *)param_1;
  *(undefined8 *)(p_Var6 + 0x18) = 0;
  lVar7 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(p_Var6 + 0x10) = 0;
  *(_Rb_tree_node **)(p_Var6 + 8) = param_2;
  *(undefined4 *)p_Var6 = uVar1;
  if (lVar7 != 0) {
                    /* try { // try from 010e67d5 to 010e67d9 has its CatchHandler @ 010e6a1d */
    p_Var4 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>::_Reuse_or_alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0x18),p_Var6,param_3);
    *(_Rb_tree_node **)(p_Var6 + 0x18) = p_Var4;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x10);
  p_Var4 = p_Var6;
  if (puVar8 != (undefined4 *)0x0) {
    while( true ) {
      p_Var5 = *(_Rb_tree_node **)(param_3 + 8);
      if (p_Var5 == (_Rb_tree_node *)0x0) {
        p_Var5 = ::operator_new(0x80);
        *(_Rb_tree_node **)(p_Var5 + 0x20) = p_Var5 + 0x30;
                    /* try { // try from 010e6964 to 010e6968 has its CatchHandler @ 010e6a19 */
        FUN_010e0840(p_Var5 + 0x20,*(long *)(puVar8 + 8),
                     *(long *)(puVar8 + 8) + *(long *)(puVar8 + 10));
      }
      else {
        lVar7 = *(long *)(p_Var5 + 8);
        *(long *)(param_3 + 8) = lVar7;
        if (lVar7 == 0) {
          *(undefined8 *)param_3 = 0;
        }
        else if (p_Var5 == *(_Rb_tree_node **)(lVar7 + 0x18)) {
          *(undefined8 *)(lVar7 + 0x18) = 0;
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            lVar3 = *(long *)(lVar7 + 0x18);
            *(long *)(param_3 + 8) = lVar7;
            if (lVar3 != 0) {
              while( true ) {
                lVar7 = lVar3;
                if (*(long *)(lVar7 + 0x18) == 0) break;
                lVar3 = *(long *)(lVar7 + 0x18);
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
        if (*(_Rb_tree_node **)(p_Var5 + 0x20) != p_Var5 + 0x30) {
          ::operator_delete(*(_Rb_tree_node **)(p_Var5 + 0x20));
        }
        *(_Rb_tree_node **)(p_Var5 + 0x20) = p_Var5 + 0x30;
                    /* try { // try from 010e6825 to 010e6829 has its CatchHandler @ 010e6a17 */
        FUN_010e0840(p_Var5 + 0x20,*(long *)(puVar8 + 8),
                     *(long *)(puVar8 + 8) + *(long *)(puVar8 + 10));
      }
      *(undefined8 *)(p_Var5 + 0x40) = *(undefined8 *)(puVar8 + 0x10);
      *(undefined8 *)(p_Var5 + 0x48) = *(undefined8 *)(puVar8 + 0x12);
      *(undefined8 *)(p_Var5 + 0x50) = *(undefined8 *)(puVar8 + 0x14);
      *(undefined8 *)(p_Var5 + 0x58) = *(undefined8 *)(puVar8 + 0x16);
      *(undefined8 *)(p_Var5 + 0x60) = *(undefined8 *)(puVar8 + 0x18);
      *(undefined8 *)(p_Var5 + 0x68) = *(undefined8 *)(puVar8 + 0x1a);
      *(undefined8 *)(p_Var5 + 0x70) = *(undefined8 *)(puVar8 + 0x1c);
      *(undefined8 *)(p_Var5 + 0x78) = *(undefined8 *)(puVar8 + 0x1e);
      uVar1 = *puVar8;
      *(undefined8 *)(p_Var5 + 0x18) = 0;
      p_Var2 = *(_Rb_tree_node **)(puVar8 + 6);
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined4 *)p_Var5 = uVar1;
      *(_Rb_tree_node **)(p_Var4 + 0x10) = p_Var5;
      *(_Rb_tree_node **)(p_Var5 + 8) = p_Var4;
      if (p_Var2 != (_Rb_tree_node *)0x0) {
                    /* try { // try from 010e689b to 010e6949 has its CatchHandler @ 010e6a1d */
        p_Var4 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>::_Reuse_or_alloc_node>
                           (this,p_Var2,p_Var5,param_3);
        *(_Rb_tree_node **)(p_Var5 + 0x18) = p_Var4;
      }
      puVar8 = *(undefined4 **)(puVar8 + 4);
      if (puVar8 == (undefined4 *)0x0) break;
      p_Var4 = p_Var5;
    }
  }
  return p_Var6;
}

