// void std::__push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, long, rglAIque_element2, __gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>>(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, long, long, rglAIque_element2, __gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>)  Linux 0x10d66d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,
   std::vector<rglAIque_element2, std::allocator<rglAIque_element2> > >, long, rglAIque_element2,
   __gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2> >
   >(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2,
   std::allocator<rglAIque_element2> > >, long, long, rglAIque_element2,
   __gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2> >) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>>
               (long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  if (param_3 < param_2) {
    lVar3 = (param_2 + -1) / 2;
    if (in_stack_00000010._4_4_ < *(float *)(param_1 + 0xc + lVar3 * 0x18)) {
      while( true ) {
        lVar4 = lVar3;
        puVar2 = (undefined8 *)(param_1 + lVar4 * 0x18);
        puVar1 = (undefined8 *)(param_1 + param_2 * 0x18);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        if ((lVar4 <= param_3) ||
           (lVar3 = (lVar4 + -1) / 2,
           *(float *)(param_1 + 0xc + lVar3 * 0x18) <= in_stack_00000010._4_4_)) break;
        param_2 = lVar4;
      }
      goto LAB_010d6760;
    }
  }
  puVar2 = (undefined8 *)(param_1 + param_2 * 0x18);
LAB_010d6760:
  *puVar2 = in_stack_00000008;
  puVar2[1] = in_stack_00000010;
  puVar2[2] = in_stack_00000018;
  return;
}

