// void std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe34ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_2 - param_1 < 0x78) {
    __insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
              ();
    return;
  }
  lVar2 = (param_2 - param_1 >> 4) * 8;
  lVar1 = param_1 + lVar2;
  __inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
            (param_1,lVar1);
  __inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
            (lVar1,param_2,param_3);
  __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
            (param_1,lVar1,param_2,lVar2 >> 3,param_2 - lVar1 >> 3,param_3);
  return;
}

