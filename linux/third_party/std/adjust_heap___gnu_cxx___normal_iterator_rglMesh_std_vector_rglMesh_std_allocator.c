// void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*, std::allocator<rglMesh*>>>, long, rglMesh*, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*, rglMesh const*)>>(__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*, std::allocator<rglMesh*>>>, long, long, rglMesh*, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh const*, rglMesh const*)>)  Linux 0xe48d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*,
   std::allocator<rglMesh*> > >, long, rglMesh*, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglMesh
   const*, rglMesh const*)> >(__gnu_cxx::__normal_iterator<rglMesh**, std::vector<rglMesh*,
   std::allocator<rglMesh*> > >, long, long, rglMesh*, __gnu_cxx::__ops::_Iter_comp_iter<bool
   (*)(rglMesh const*, rglMesh const*)>) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,rglMesh*,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
               (long param_1,long param_2,ulong param_3,undefined8 param_4,code *param_5)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar4) {
    lVar6 = param_2;
    while( true ) {
      lVar1 = (lVar6 + 1) * 2;
      puVar3 = (undefined8 *)((lVar6 + 1) * 0x10 + param_1);
      lVar7 = lVar1 + -1;
      puVar5 = (undefined8 *)(param_1 + lVar7 * 8);
      cVar2 = (*param_5)(*puVar3,*puVar5);
      if (cVar2 == '\0') {
        lVar7 = lVar1;
        puVar5 = puVar3;
      }
      *(undefined8 *)(param_1 + lVar6 * 8) = *puVar5;
      if (lVar4 <= lVar7) break;
      lVar6 = lVar7;
    }
    if ((param_3 & 1) == 0) goto LAB_00e48d9b;
  }
  else {
    puVar5 = (undefined8 *)(param_1 + param_2 * 8);
    lVar7 = param_2;
    if ((param_3 & 1) != 0) goto LAB_00e48dbd;
LAB_00e48d9b:
    if ((long)(param_3 - 2) / 2 == lVar7) {
      lVar7 = lVar7 * 2 + 1;
      puVar3 = (undefined8 *)(param_1 + lVar7 * 8);
      *puVar5 = *puVar3;
      puVar5 = puVar3;
    }
  }
  if (param_2 < lVar7) {
    while( true ) {
      lVar4 = (lVar7 + -1) / 2;
      puVar5 = (undefined8 *)(param_1 + lVar4 * 8);
      cVar2 = (*param_5)(*puVar5,param_4);
      if (cVar2 == '\0') break;
      *(undefined8 *)(param_1 + lVar7 * 8) = *puVar5;
      if (lVar4 <= param_2) goto LAB_00e48dbd;
      lVar7 = lVar4;
    }
    puVar5 = (undefined8 *)(param_1 + lVar7 * 8);
  }
LAB_00e48dbd:
  *puVar5 = param_4;
  return;
}

