// void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>, long, rglEntity*, __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>, long, long, rglEntity*, __gnu_cxx::__ops::_Iter_less_iter)  Linux 0x10d7510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*,
   std::allocator<rglEntity*> > >, long, rglEntity*,
   __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<rglEntity**,
   std::vector<rglEntity*, std::allocator<rglEntity*> > >, long, long, rglEntity*,
   __gnu_cxx::__ops::_Iter_less_iter) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,long,rglEntity*,__gnu_cxx::__ops::_Iter_less_iter>
               (long param_1,long param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar7 = param_2;
    while( true ) {
      lVar5 = (lVar7 + 1) * 2;
      puVar4 = (ulong *)((lVar7 + 1) * 0x10 + param_1);
      lVar1 = lVar5 + -1;
      uVar6 = *puVar4;
      puVar2 = (ulong *)(param_1 + lVar1 * 8);
      uVar3 = *puVar2;
      if (uVar6 < uVar3) {
        puVar4 = puVar2;
        lVar5 = lVar1;
        uVar6 = uVar3;
      }
      *(ulong *)(param_1 + lVar7 * 8) = uVar6;
      if (lVar8 <= lVar5) break;
      lVar7 = lVar5;
    }
    if ((param_3 & 1) == 0) goto LAB_010d7575;
  }
  else {
    puVar4 = (ulong *)(param_1 + param_2 * 8);
    lVar5 = param_2;
    if ((param_3 & 1) != 0) goto LAB_010d75e4;
LAB_010d7575:
    if ((long)(param_3 - 2) / 2 == lVar5) {
      lVar5 = lVar5 * 2 + 1;
      puVar2 = (ulong *)(param_1 + lVar5 * 8);
      *puVar4 = *puVar2;
      puVar4 = puVar2;
    }
  }
  if (param_2 < lVar5) {
    lVar8 = (lVar5 + -1) / 2;
    uVar6 = *(ulong *)(param_1 + lVar8 * 8);
    if (uVar6 < param_4) {
      *(ulong *)(param_1 + lVar5 * 8) = uVar6;
      while (puVar4 = (ulong *)(param_1 + lVar8 * 8), param_2 < lVar8) {
        lVar5 = (lVar8 + -1) / 2;
        uVar6 = *(ulong *)(param_1 + lVar5 * 8);
        if (param_4 <= uVar6) break;
        *(ulong *)(param_1 + lVar8 * 8) = uVar6;
        lVar8 = lVar5;
      }
    }
  }
LAB_010d75e4:
  *puVar4 = param_4;
  return;
}

