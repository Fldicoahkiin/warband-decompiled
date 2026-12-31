// void std::__introsort_loop<__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*, std::allocator<rglMesh*>>>, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*, rglMesh const*)>>(__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*, std::allocator<rglMesh*>>>, __gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*, std::allocator<rglMesh*>>>, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*, rglMesh const*)>)  Linux 0xe48e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__introsort_loop<__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*,
   std::allocator<rglMesh*> > >, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*,
   rglMesh const*)> >(__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*,
   std::allocator<rglMesh*> > >, __gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*,
   std::allocator<rglMesh*> > >, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*,
   rglMesh const*)>) */

void std::
     __introsort_loop<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
               (undefined8 *param_1,undefined8 *param_2,long param_3,code *param_4)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar2 = (long)param_2 - (long)param_1;
  if (0x87 < lVar2) {
    if (param_3 != 0) {
      local_50 = param_2;
      local_48 = param_3;
LAB_00e48ec5:
      local_48 = local_48 + -1;
      puVar4 = param_1 + (((long)local_50 - (long)param_1 >> 3) -
                          ((long)local_50 - (long)param_1 >> 0x3f) >> 1);
      cVar1 = (*param_4)(param_1[1],*puVar4);
      if (cVar1 == '\0') {
        cVar1 = (*param_4)(param_1[1],local_50[-1]);
        if (cVar1 != '\0') goto LAB_00e48fc6;
        cVar1 = (*param_4)(*puVar4,local_50[-1]);
        uVar3 = *param_1;
        if (cVar1 != '\0') goto LAB_00e48ff6;
      }
      else {
        cVar1 = (*param_4)(*puVar4);
        if (cVar1 == '\0') {
          cVar1 = (*param_4)(param_1[1],local_50[-1]);
          if (cVar1 != '\0') {
            uVar3 = *param_1;
LAB_00e48ff6:
            *param_1 = local_50[-1];
            local_50[-1] = uVar3;
            uVar5 = *param_1;
            uVar3 = param_1[1];
            goto LAB_00e48f23;
          }
LAB_00e48fc6:
          uVar3 = *param_1;
          uVar5 = param_1[1];
          param_1[1] = uVar3;
          *param_1 = uVar5;
          goto LAB_00e48f23;
        }
        uVar3 = *param_1;
      }
      *param_1 = *puVar4;
      *puVar4 = uVar3;
      uVar5 = *param_1;
      uVar3 = param_1[1];
LAB_00e48f23:
      puVar4 = local_50;
      puVar6 = param_1 + 2;
      do {
        local_58 = puVar6 + -1;
        cVar1 = (*param_4)(uVar3,uVar5);
        if (cVar1 == '\0') {
          do {
            puVar4 = puVar4 + -1;
            cVar1 = (*param_4)(*param_1,*puVar4);
          } while (cVar1 != '\0');
          if (puVar4 <= local_58) goto LAB_00e48f7e;
          uVar3 = puVar6[-1];
          puVar6[-1] = *puVar4;
          *puVar4 = uVar3;
        }
        uVar3 = *puVar6;
        uVar5 = *param_1;
        puVar6 = puVar6 + 1;
      } while( true );
    }
    local_58 = param_2;
LAB_00e49035:
    for (lVar7 = (lVar2 >> 3) + -2 >> 1;
        __adjust_heap<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,rglMesh*,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
                  (param_1,lVar7,lVar2 >> 3,param_1[lVar7],param_4), lVar7 != 0; lVar7 = lVar7 + -1)
    {
    }
    do {
      local_58 = local_58 + -1;
      uVar3 = *local_58;
      *local_58 = *param_1;
      __adjust_heap<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,rglMesh*,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
                (param_1,0,(long)local_58 - (long)param_1 >> 3,uVar3,param_4);
    } while (0xf < (long)local_58 - (long)param_1);
  }
  return;
LAB_00e48f7e:
  __introsort_loop<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
            (local_58,local_50,local_48,param_4);
  lVar2 = (long)local_58 - (long)param_1;
  if (lVar2 < 0x88) {
    return;
  }
  if (local_48 == 0) goto LAB_00e49035;
  local_50 = local_58;
  goto LAB_00e48ec5;
}

