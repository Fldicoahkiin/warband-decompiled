// void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, long, rglAIque_element2, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>>(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, long, long, rglAIque_element2, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>)  Linux 0x10d7240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,
   std::vector<rglAIque_element2, std::allocator<rglAIque_element2> > >, long, rglAIque_element2,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2> >
   >(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2,
   std::allocator<rglAIque_element2> > >, long, long, rglAIque_element2,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2> >) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>>
               (long param_1,long param_2,ulong param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  float fVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  lVar7 = param_2;
  if (param_2 < lVar8) {
    lVar6 = param_2;
    while( true ) {
      lVar4 = (lVar6 + 1) * 2;
      lVar7 = lVar4 + -1;
      puVar2 = (undefined8 *)(param_1 + (lVar6 + 1) * 0x30);
      puVar5 = (undefined8 *)(param_1 + lVar7 * 0x18);
      fVar3 = *(float *)((long)puVar2 + 0xc);
      pfVar1 = (float *)((long)puVar5 + 0xc);
      if (fVar3 < *pfVar1 || fVar3 == *pfVar1) {
        puVar5 = puVar2;
        lVar7 = lVar4;
      }
      puVar2 = (undefined8 *)(param_1 + lVar6 * 0x18);
      *puVar2 = *puVar5;
      puVar2[1] = puVar5[1];
      puVar2[2] = puVar5[2];
      if (lVar8 <= lVar7) break;
      lVar6 = lVar7;
    }
  }
  if (((param_3 & 1) == 0) && (lVar8 = (long)(param_3 - 2) / 2, lVar8 == lVar7)) {
    lVar7 = lVar7 * 2 + 1;
    puVar2 = (undefined8 *)(param_1 + lVar8 * 0x18);
    puVar5 = (undefined8 *)(param_1 + lVar7 * 0x18);
    *puVar2 = *puVar5;
    puVar2[1] = puVar5[1];
    puVar2[2] = puVar5[2];
  }
  __push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>>
            (param_1,lVar7,param_2);
  return;
}

