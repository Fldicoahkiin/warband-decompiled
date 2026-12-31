// void std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe35690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**, long,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**, long,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = ((param_2 - param_1 >> 3) + 1) / 2;
  lVar2 = lVar3 * 8;
  lVar1 = param_1 + lVar2;
  if (param_4 < lVar3) {
    __stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
              (param_1,lVar1,param_3);
    __stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
              (lVar1,param_2,param_3,param_4,param_5);
  }
  else {
    __merge_sort_with_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
              (param_1,lVar1,param_3,param_5);
    __merge_sort_with_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
              (lVar1,param_2,param_3,param_5);
  }
  __merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
            (param_1,lVar1,param_2,lVar2 >> 3,param_2 - lVar1 >> 3,param_3,param_4,param_5);
  return;
}

