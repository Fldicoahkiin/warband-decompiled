// void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element, std::allocator<rglAIque_element>>>, long, rglAIque_element, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>>(__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element, std::allocator<rglAIque_element>>>, long, long, rglAIque_element, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>)  Linux 0x10d6990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element*,
   std::vector<rglAIque_element, std::allocator<rglAIque_element> > >, long, rglAIque_element,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element> >
   >(__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element,
   std::allocator<rglAIque_element> > >, long, long, rglAIque_element,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element> >) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element*,std::vector<rglAIque_element,std::allocator<rglAIque_element>>>,long,rglAIque_element,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>>
               (long param_1,long param_2,ulong param_3)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar9 = (long)(param_3 - 1) / 2;
  lVar7 = param_2;
  if (param_2 < lVar9) {
    lVar6 = param_2;
    while( true ) {
      lVar4 = (lVar6 + 1) * 2;
      puVar5 = (undefined8 *)((lVar6 + 1) * 0x20 + param_1);
      lVar7 = lVar4 + -1;
      fVar2 = *(float *)((long)puVar5 + 0xc);
      puVar8 = (undefined8 *)(lVar7 * 0x10 + param_1);
      pfVar1 = (float *)((long)puVar8 + 0xc);
      if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
        lVar7 = lVar4;
        puVar8 = puVar5;
      }
      uVar3 = puVar8[1];
      puVar5 = (undefined8 *)(param_1 + lVar6 * 0x10);
      *puVar5 = *puVar8;
      puVar5[1] = uVar3;
      if (lVar9 <= lVar7) break;
      lVar6 = lVar7;
    }
  }
  if (((param_3 & 1) == 0) && (lVar9 = (long)(param_3 - 2) / 2, lVar9 == lVar7)) {
    lVar7 = lVar7 * 2 + 1;
    lVar9 = lVar9 * 0x10;
    lVar6 = lVar7 * 0x10;
    uVar3 = *(undefined8 *)(param_1 + 8 + lVar6);
    *(undefined8 *)(param_1 + lVar9) = *(undefined8 *)(param_1 + lVar6);
    *(undefined8 *)(param_1 + 8 + lVar9) = uVar3;
    FUN_0107d4e0(param_1,lVar7,param_2);
    return;
  }
  FUN_0107d4e0(param_1,lVar7,param_2);
  return;
}

