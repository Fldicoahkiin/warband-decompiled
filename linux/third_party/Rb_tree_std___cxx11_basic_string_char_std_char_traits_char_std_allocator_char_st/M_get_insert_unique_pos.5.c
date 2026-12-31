// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::_M_get_insert_unique_pos(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)  Linux 0x1063590

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, rglMatrix_frame>,
   std::_Select1st<std::pair<std::__cxx11::string const, rglMatrix_frame> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   rglMatrix_frame> > >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
::_M_get_insert_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
           *this,string *param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  _Rb_tree_node_base *p_Var6;
  size_t __n;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  long lVar9;
  void *__s1;
  void *__s2;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if (*(_Rb_tree_node_base **)(this + 0x10) != (_Rb_tree_node_base *)0x0) {
    uVar10 = *(ulong *)(param_1 + 8);
    __s1 = *(void **)param_1;
    p_Var7 = *(_Rb_tree_node_base **)(this + 0x10);
    do {
      uVar8 = *(ulong *)(p_Var7 + 0x28);
      __s2 = *(void **)(p_Var7 + 0x20);
      __n = uVar10;
      if (uVar8 <= uVar10) {
        __n = uVar8;
      }
      if (__n == 0) {
LAB_01063603:
        uVar5 = uVar10 - uVar8;
        if (0x7fffffff < (long)uVar5) goto LAB_010635de;
        if (-0x80000001 < (long)uVar5) goto LAB_010635da;
LAB_01063619:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        bVar2 = true;
      }
      else {
        uVar3 = memcmp(__s1,__s2,__n);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) goto LAB_01063603;
LAB_010635da:
        if ((int)uVar5 < 0) goto LAB_01063619;
LAB_010635de:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
        bVar2 = false;
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_01063627;
      p_Var7 = p_Var6;
    } while( true );
  }
  p_Var7 = (_Rb_tree_node_base *)(this + 8);
LAB_01063690:
  if (*(_Rb_tree_node_base **)(this + 0x18) == p_Var7) goto LAB_01063675;
  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
  uVar8 = *(ulong *)(p_Var6 + 0x28);
  __s2 = *(void **)(p_Var6 + 0x20);
  uVar10 = *(ulong *)(param_1 + 8);
  __s1 = *(void **)param_1;
  __n = uVar10;
  if (uVar8 <= uVar10) {
    __n = uVar8;
  }
LAB_01063631:
  if ((__n == 0) || (iVar4 = memcmp(__s2,__s1,__n), iVar4 == 0)) {
    lVar9 = uVar8 - uVar10;
    if (0x7fffffff < lVar9) goto LAB_01063649;
    if (lVar9 < -0x80000000) goto LAB_01063675;
    iVar4 = (int)lVar9;
  }
  if (iVar4 < 0) {
LAB_01063675:
    auVar1._8_8_ = 0;
    auVar1._0_8_ = p_Var7;
    return auVar1 << 0x40;
  }
LAB_01063649:
  auVar11._8_8_ = 0;
  auVar11._0_8_ = p_Var6;
  return auVar11;
LAB_01063627:
  if (bVar2) goto LAB_01063690;
  p_Var6 = p_Var7;
  goto LAB_01063631;
}

