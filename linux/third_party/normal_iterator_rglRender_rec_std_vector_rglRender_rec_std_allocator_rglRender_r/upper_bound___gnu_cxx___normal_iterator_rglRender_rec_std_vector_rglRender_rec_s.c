// __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>> std::__upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec*, __gnu_cxx::__ops::_Val_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec* const&, __gnu_cxx::__ops::_Val_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe348a0

/* __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >
   std::__upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, rglRender_rec*, __gnu_cxx::__ops::_Val_comp_iter<bool
   (*)(rglRender_rec const*, rglRender_rec const*)> >(__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, rglRender_rec* const&, __gnu_cxx::__ops::_Val_comp_iter<bool
   (*)(rglRender_rec const*, rglRender_rec const*)>) */

undefined8 *
std::
__upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Val_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
          (undefined8 *param_1,long param_2,undefined8 *param_3,code *param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_2 - (long)param_1 >> 3;
  do {
    if (lVar2 < 1) {
      return param_1;
    }
    while( true ) {
      lVar3 = lVar2 >> 1;
      cVar1 = (*param_4)(*param_3,param_1[lVar3]);
      if (cVar1 == '\0') break;
      lVar2 = lVar3;
      if (lVar3 < 1) {
        return param_1;
      }
    }
    param_1 = param_1 + lVar3 + 1;
    lVar2 = (lVar2 - lVar3) + -1;
  } while( true );
}

