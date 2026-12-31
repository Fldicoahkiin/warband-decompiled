// std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>* std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>>::_M_copy<std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>>::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>> const*, std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>*, std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, int>>>::_Reuse_or_alloc_node&)  Linux 0x10e5bc0

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, int> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::_Select1st<std::pair<std::__cxx11::string const, int> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, int> >
   >::_M_copy<std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::_Select1st<std::pair<std::__cxx11::string const, int> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, int> >
   >::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, int> > const*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, int> >*,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::_Select1st<std::pair<std::__cxx11::string const, int> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, int> > >::_Reuse_or_alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
::
_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>::_Reuse_or_alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2,_Reuse_or_alloc_node *param_3)

{
  undefined4 uVar1;
  _Rb_tree_node *p_Var2;
  long lVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  long lVar6;
  undefined4 *puVar7;
  _Rb_tree_node *local_40;
  
  local_40 = *(_Rb_tree_node **)(param_3 + 8);
  if (local_40 == (_Rb_tree_node *)0x0) {
    local_40 = ::operator_new(0x48);
    lVar6 = *(long *)(param_1 + 0x20);
    *(_Rb_tree_node **)(local_40 + 0x20) = local_40 + 0x30;
                    /* try { // try from 010e5e7e to 010e5e82 has its CatchHandler @ 010e5ea0 */
    FUN_010e0840(local_40 + 0x20,lVar6,lVar6 + *(long *)(param_1 + 0x28));
    *(undefined4 *)(local_40 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    lVar6 = *(long *)(local_40 + 8);
    *(long *)(param_3 + 8) = lVar6;
    if (lVar6 == 0) {
      *(undefined8 *)param_3 = 0;
    }
    else if (local_40 == *(_Rb_tree_node **)(lVar6 + 0x18)) {
      *(undefined8 *)(lVar6 + 0x18) = 0;
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        lVar3 = *(long *)(lVar6 + 0x18);
        *(long *)(param_3 + 8) = lVar6;
        if (lVar3 != 0) {
          while( true ) {
            lVar6 = lVar3;
            if (*(long *)(lVar6 + 0x18) == 0) break;
            lVar3 = *(long *)(lVar6 + 0x18);
          }
          *(long *)(param_3 + 8) = lVar6;
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          *(long *)(param_3 + 8) = *(long *)(lVar6 + 0x10);
        }
      }
    }
    else {
      *(undefined8 *)(lVar6 + 0x10) = 0;
    }
    if (*(_Rb_tree_node **)(local_40 + 0x20) != local_40 + 0x30) {
      ::operator_delete(*(_Rb_tree_node **)(local_40 + 0x20));
    }
    *(_Rb_tree_node **)(local_40 + 0x20) = local_40 + 0x30;
                    /* try { // try from 010e5c42 to 010e5c46 has its CatchHandler @ 010e5e9c */
    FUN_010e0840(local_40 + 0x20,*(long *)(param_1 + 0x20),
                 *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
    *(undefined4 *)(local_40 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  uVar1 = *(undefined4 *)param_1;
  *(undefined8 *)(local_40 + 0x18) = 0;
  lVar6 = *(long *)(param_1 + 0x18);
  *(undefined4 *)local_40 = uVar1;
  *(undefined8 *)(local_40 + 0x10) = 0;
  *(_Rb_tree_node **)(local_40 + 8) = param_2;
  if (lVar6 != 0) {
                    /* try { // try from 010e5c82 to 010e5c86 has its CatchHandler @ 010e5e9e */
    p_Var4 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>::_Reuse_or_alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0x18),local_40,param_3);
    *(_Rb_tree_node **)(local_40 + 0x18) = p_Var4;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x10);
  p_Var4 = local_40;
  if (puVar7 != (undefined4 *)0x0) {
    while( true ) {
      p_Var5 = *(_Rb_tree_node **)(param_3 + 8);
      if (p_Var5 == (_Rb_tree_node *)0x0) {
        p_Var5 = ::operator_new(0x48);
        *(_Rb_tree_node **)(p_Var5 + 0x20) = p_Var5 + 0x30;
                    /* try { // try from 010e5dd4 to 010e5dd8 has its CatchHandler @ 010e5e9a */
        FUN_010e0840(p_Var5 + 0x20,*(long *)(puVar7 + 8),
                     *(long *)(puVar7 + 8) + *(long *)(puVar7 + 10));
      }
      else {
        lVar6 = *(long *)(p_Var5 + 8);
        *(long *)(param_3 + 8) = lVar6;
        if (lVar6 == 0) {
          *(undefined8 *)param_3 = 0;
        }
        else if (p_Var5 == *(_Rb_tree_node **)(lVar6 + 0x18)) {
          *(undefined8 *)(lVar6 + 0x18) = 0;
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            lVar3 = *(long *)(lVar6 + 0x18);
            *(long *)(param_3 + 8) = lVar6;
            if (lVar3 != 0) {
              while( true ) {
                lVar6 = lVar3;
                if (*(long *)(lVar6 + 0x18) == 0) break;
                lVar3 = *(long *)(lVar6 + 0x18);
              }
              *(long *)(param_3 + 8) = lVar6;
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              *(long *)(param_3 + 8) = *(long *)(lVar6 + 0x10);
            }
          }
        }
        else {
          *(undefined8 *)(lVar6 + 0x10) = 0;
        }
        if (*(_Rb_tree_node **)(p_Var5 + 0x20) != p_Var5 + 0x30) {
          ::operator_delete(*(_Rb_tree_node **)(p_Var5 + 0x20));
        }
        *(_Rb_tree_node **)(p_Var5 + 0x20) = p_Var5 + 0x30;
                    /* try { // try from 010e5cd5 to 010e5cd9 has its CatchHandler @ 010e5e98 */
        FUN_010e0840(p_Var5 + 0x20,*(long *)(puVar7 + 8),
                     *(long *)(puVar7 + 8) + *(long *)(puVar7 + 10));
      }
      *(undefined4 *)(p_Var5 + 0x40) = puVar7[0x10];
      uVar1 = *puVar7;
      *(undefined8 *)(p_Var5 + 0x18) = 0;
      p_Var2 = *(_Rb_tree_node **)(puVar7 + 6);
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined4 *)p_Var5 = uVar1;
      *(_Rb_tree_node **)(p_Var4 + 0x10) = p_Var5;
      *(_Rb_tree_node **)(p_Var5 + 8) = p_Var4;
      if (p_Var2 != (_Rb_tree_node *)0x0) {
                    /* try { // try from 010e5d0f to 010e5db9 has its CatchHandler @ 010e5e9e */
        p_Var4 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>::_Reuse_or_alloc_node>
                           (this,p_Var2,p_Var5,param_3);
        *(_Rb_tree_node **)(p_Var5 + 0x18) = p_Var4;
      }
      puVar7 = *(undefined4 **)(puVar7 + 4);
      if (puVar7 == (undefined4 *)0x0) break;
      p_Var4 = p_Var5;
    }
  }
  return local_40;
}

