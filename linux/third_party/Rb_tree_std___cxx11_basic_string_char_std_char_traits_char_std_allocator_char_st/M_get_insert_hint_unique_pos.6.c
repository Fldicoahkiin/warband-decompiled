// std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>, std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>>::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>>>, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const&)  Linux 0x10e26f0

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::vector<GLSLConstantMap,
   std::allocator<GLSLConstantMap> > > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap> > > >, std::__cxx11::string
   const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__s2;
  void *__s1;
  undefined1 auVar3 [16];
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      param_2 = *(_Rb_tree_node_base **)(this + 0x20);
      uVar1 = *(ulong *)(param_3 + 8);
      uVar2 = *(ulong *)(param_2 + 0x28);
      uVar8 = uVar1;
      if (uVar2 <= uVar1) {
        uVar8 = uVar2;
      }
      if ((uVar8 == 0) ||
         (iVar4 = memcmp(*(void **)(param_2 + 0x20),*(void **)param_3,uVar8), iVar4 == 0)) {
        lVar9 = uVar2 - uVar1;
        if (0x7fffffff < lVar9) goto LAB_010e28c5;
        if (lVar9 < -0x80000000) goto LAB_010e2940;
        iVar4 = (int)lVar9;
      }
      if (-1 < iVar4) goto LAB_010e28c5;
      goto LAB_010e2940;
    }
    goto LAB_010e28c5;
  }
  uVar1 = *(ulong *)(param_3 + 8);
  uVar2 = *(ulong *)(param_2 + 0x28);
  __s2 = *(void **)(param_2 + 0x20);
  __s1 = *(void **)param_3;
  uVar8 = uVar2;
  if (uVar1 <= uVar2) {
    uVar8 = uVar1;
  }
  p_Var5 = param_2;
  if (uVar8 == 0) {
    lVar9 = uVar1 - uVar2;
    if (lVar9 < 0x80000000) {
LAB_010e27ce:
      if ((lVar9 < -0x80000000) || ((int)lVar9 < 0)) goto LAB_010e27d6;
      if (uVar8 != 0) goto LAB_010e2758;
    }
LAB_010e279e:
    lVar9 = uVar2 - uVar1;
    if (lVar9 < 0x80000000) {
      if (-0x80000001 < lVar9) {
        iVar4 = (int)lVar9;
        goto LAB_010e276a;
      }
      goto LAB_010e28e0;
    }
  }
  else {
    iVar4 = memcmp(__s1,__s2,uVar8);
    if (iVar4 == 0) {
      lVar9 = uVar1 - uVar2;
      if (lVar9 < 0x80000000) goto LAB_010e27ce;
    }
    else if (iVar4 < 0) {
LAB_010e27d6:
      if (*(_Rb_tree_node_base **)(this + 0x18) != param_2) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar2 = *(ulong *)(p_Var5 + 0x28);
        uVar8 = uVar2;
        if (uVar1 <= uVar2) {
          uVar8 = uVar1;
        }
        if ((uVar8 == 0) || (iVar4 = memcmp(*(void **)(p_Var5 + 0x20),__s1,uVar8), iVar4 == 0)) {
          lVar9 = uVar2 - uVar1;
          if (0x7fffffff < lVar9) goto LAB_010e28c5;
          if (lVar9 < -0x80000000) goto LAB_010e2820;
          iVar4 = (int)lVar9;
        }
        if (iVar4 < 0) {
LAB_010e2820:
          p_Var6 = (_Rb_tree_node_base *)0x0;
          if (*(long *)(p_Var5 + 0x18) != 0) {
            p_Var5 = param_2;
            p_Var6 = param_2;
          }
          auVar11._8_8_ = p_Var5;
          auVar11._0_8_ = p_Var6;
          return auVar11;
        }
        goto LAB_010e28c5;
      }
      goto LAB_010e2777;
    }
LAB_010e2758:
    iVar4 = memcmp(__s2,__s1,uVar8);
    if (iVar4 == 0) goto LAB_010e279e;
LAB_010e276a:
    if (iVar4 < 0) {
LAB_010e28e0:
      if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
LAB_010e2940:
        auVar3._8_8_ = 0;
        auVar3._0_8_ = param_2;
        return auVar3 << 0x40;
      }
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      uVar2 = *(ulong *)(p_Var6 + 0x28);
      uVar8 = uVar2;
      if (uVar1 <= uVar2) {
        uVar8 = uVar1;
      }
      if ((uVar8 == 0) || (iVar4 = memcmp(__s1,*(void **)(p_Var6 + 0x20),uVar8), iVar4 == 0)) {
        lVar9 = uVar1 - uVar2;
        if (0x7fffffff < lVar9) goto LAB_010e28c5;
        if (-0x80000001 < lVar9) {
          iVar4 = (int)lVar9;
          goto LAB_010e291c;
        }
      }
      else {
LAB_010e291c:
        if (-1 < iVar4) {
LAB_010e28c5:
          auVar11 = _M_get_insert_unique_pos(this,param_3);
          return auVar11;
        }
      }
      p_Var7 = (_Rb_tree_node_base *)0x0;
      if (*(long *)(param_2 + 0x18) != 0) {
        p_Var7 = p_Var6;
        p_Var5 = p_Var6;
      }
      param_2 = p_Var7;
      goto LAB_010e2777;
    }
  }
  p_Var5 = (_Rb_tree_node_base *)0x0;
LAB_010e2777:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = param_2;
  return auVar10;
}

