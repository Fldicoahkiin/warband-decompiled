// void std::__adjust_heap<__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>>>, long, que_element, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>(__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>>>, long, long, que_element, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>)  Linux 0xe79ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element,
   std::allocator<que_element> > >, long, que_element,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element> >
   >(__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>
   > >, long, long, que_element, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element> >) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,long,que_element,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
               (undefined4 param_1,long param_2,long param_3,ulong param_4,undefined8 param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  float fVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_4 - 1) / 2;
  lVar7 = param_3;
  if (param_3 < lVar8) {
    lVar6 = param_3;
    while( true ) {
      lVar4 = (lVar6 + 1) * 2;
      lVar7 = lVar4 + -1;
      puVar2 = (undefined8 *)(param_2 + (lVar6 + 1) * 0x18);
      puVar5 = (undefined8 *)(param_2 + lVar7 * 0xc);
      fVar3 = *(float *)(puVar2 + 1);
      pfVar1 = (float *)(puVar5 + 1);
      if (fVar3 < *pfVar1 || fVar3 == *pfVar1) {
        puVar5 = puVar2;
        lVar7 = lVar4;
      }
      puVar2 = (undefined8 *)(param_2 + lVar6 * 0xc);
      *puVar2 = *puVar5;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar5 + 1);
      if (lVar8 <= lVar7) break;
      lVar6 = lVar7;
    }
  }
  if (((param_4 & 1) == 0) && (lVar8 = (long)(param_4 - 2) / 2, lVar8 == lVar7)) {
    lVar7 = lVar7 * 2 + 1;
    puVar2 = (undefined8 *)(param_2 + lVar8 * 0xc);
    puVar5 = (undefined8 *)(param_2 + lVar7 * 0xc);
    *puVar2 = *puVar5;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar5 + 1);
  }
  FUN_00e6b3a0(param_1,param_2,lVar7,param_3,param_5);
  return;
}

