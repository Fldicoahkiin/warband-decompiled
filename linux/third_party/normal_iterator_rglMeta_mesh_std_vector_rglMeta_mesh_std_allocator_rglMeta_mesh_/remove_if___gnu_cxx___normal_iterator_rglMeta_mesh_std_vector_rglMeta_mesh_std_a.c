// __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>> std::__remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh* const>>(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh* const>)  Linux 0xf1e760

/* __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*,
   std::allocator<rglMeta_mesh*> > > std::__remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,
   std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*> > >,
   __gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh* const>
   >(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*,
   std::allocator<rglMeta_mesh*> > >, __gnu_cxx::__normal_iterator<rglMeta_mesh**,
   std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*> > >,
   __gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh* const>) */

long * std::
       __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                 (long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 5) {
    lVar1 = *param_3;
    if (lVar1 == *param_1) goto LAB_00f1e804;
    if (lVar1 == param_1[1]) {
      param_1 = param_1 + 1;
      goto LAB_00f1e804;
    }
    if (lVar1 == param_1[2]) {
      param_1 = param_1 + 2;
      goto LAB_00f1e804;
    }
    if (lVar1 == param_1[3]) {
      param_1 = param_1 + 3;
      goto LAB_00f1e804;
    }
    plVar2 = param_1 + (lVar3 >> 5) * 4;
    plVar4 = param_1;
    while (param_1 = plVar4 + 4, plVar2 != param_1) {
      if (lVar1 == plVar4[4]) goto LAB_00f1e804;
      if (lVar1 == plVar4[5]) {
        param_1 = plVar4 + 5;
        goto LAB_00f1e804;
      }
      if (lVar1 == plVar4[6]) {
        param_1 = plVar4 + 6;
        goto LAB_00f1e804;
      }
      if (lVar1 == plVar4[7]) {
        param_1 = plVar4 + 7;
        goto LAB_00f1e804;
      }
      plVar4 = param_1;
    }
    lVar3 = (long)param_2 - (long)param_1;
  }
  lVar3 = lVar3 >> 3;
  if (lVar3 == 2) {
    lVar3 = *param_3;
LAB_00f1e863:
    if (*param_1 == lVar3) goto LAB_00f1e804;
    param_1 = param_1 + 1;
  }
  else {
    if (lVar3 == 3) {
      lVar3 = *param_3;
      if (*param_1 == lVar3) goto LAB_00f1e804;
      param_1 = param_1 + 1;
      goto LAB_00f1e863;
    }
    if (lVar3 != 1) {
      return param_2;
    }
    lVar3 = *param_3;
  }
  if (*param_1 != lVar3) {
    return param_2;
  }
LAB_00f1e804:
  plVar2 = param_1;
  if (param_2 == param_1) {
    return param_2;
  }
  while (plVar2 = plVar2 + 1, plVar2 != param_2) {
    if (*plVar2 != *param_3) {
      *param_1 = *plVar2;
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}

