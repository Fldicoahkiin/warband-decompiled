// void std::__merge_sort_with_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe35470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__merge_sort_with_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __merge_sort_with_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (long param_1,long param_2,rglRender_rec **param_3,undefined8 param_4)

{
  long lVar1;
  rglRender_rec **pprVar2;
  long lVar3;
  rglRender_rec **pprVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar3 = param_2 - param_1;
  lVar7 = lVar3 >> 3;
  lVar1 = (long)param_3 + lVar3;
  lVar8 = param_1;
  if (lVar3 < 0x38) {
    lVar3 = param_1;
  }
  else {
    do {
      lVar3 = lVar8 + 0x38;
      __insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (lVar8,lVar3,param_4);
      lVar8 = lVar3;
    } while (0x37 < param_2 - lVar3);
  }
  __insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
            (lVar3,param_2,param_4);
  lVar8 = 7;
  if (7 < lVar7) {
    do {
      lVar3 = lVar8 * 2;
      pprVar4 = param_3;
      if (lVar7 < lVar3) {
        lVar5 = lVar7;
        lVar9 = param_1;
      }
      else {
        lVar6 = param_1;
        do {
          lVar9 = lVar6 + lVar8 * 0x10;
          lVar5 = lVar9 + lVar8 * -8;
          pprVar4 = __move_merge<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                              (lVar6,lVar5,lVar5,lVar9,pprVar4,param_4);
          lVar5 = param_2 - lVar9 >> 3;
          lVar6 = lVar9;
        } while (lVar3 <= lVar5);
      }
      if (lVar8 <= lVar5) {
        lVar5 = lVar8;
      }
      lVar5 = lVar9 + lVar5 * 8;
      __move_merge<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (lVar9,lVar5,lVar5,param_2,pprVar4,param_4);
      lVar9 = lVar8 << 2;
      if (lVar7 < lVar9) {
        if (lVar7 <= lVar3) {
          lVar3 = lVar7;
        }
        __move_merge<rglRender_rec**,__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                  (param_3,param_3 + lVar3,param_3 + lVar3,lVar1,param_1,param_4);
        return;
      }
      pprVar4 = param_3;
      lVar5 = param_1;
      do {
        pprVar2 = pprVar4 + lVar8 * 4;
        lVar5 = __move_merge<rglRender_rec**,__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                          (pprVar4,pprVar2 + lVar8 * -2,pprVar2 + lVar8 * -2,pprVar2,lVar5,param_4);
        lVar6 = lVar1 - (long)pprVar2 >> 3;
        pprVar4 = pprVar2;
      } while (lVar9 <= lVar6);
      if (lVar3 < lVar6) {
        lVar6 = lVar3;
      }
      __move_merge<rglRender_rec**,__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (pprVar2,pprVar2 + lVar6,pprVar2 + lVar6,lVar1,lVar5,param_4);
      lVar8 = lVar9;
    } while (lVar9 < lVar7);
  }
  return;
}

