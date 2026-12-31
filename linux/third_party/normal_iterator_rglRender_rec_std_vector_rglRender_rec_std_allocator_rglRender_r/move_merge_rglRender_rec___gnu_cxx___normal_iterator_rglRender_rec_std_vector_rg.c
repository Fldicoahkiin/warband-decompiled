// __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>> std::__move_merge<rglRender_rec**, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(rglRender_rec**, rglRender_rec**, rglRender_rec**, rglRender_rec**, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe353a0

/* __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > > std::__move_merge<rglRender_rec**,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec
   const*, rglRender_rec const*)> >(rglRender_rec**, rglRender_rec**, rglRender_rec**,
   rglRender_rec**, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec
   const*, rglRender_rec const*)>) */

long std::
     __move_merge<rglRender_rec**,__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 *param_5,code *param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  size_t __n;
  size_t __n_00;
  
  if ((param_3 != param_4) && (puVar3 = param_5, param_1 != param_2)) {
    do {
      cVar2 = (*param_6)(*param_3,*param_1);
      if (cVar2 == '\0') {
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        *puVar3 = uVar1;
      }
      else {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        *puVar3 = uVar1;
      }
      param_5 = puVar3 + 1;
    } while ((param_1 != param_2) && (param_5 = puVar3 + 1, puVar3 = param_5, param_3 != param_4));
  }
  __n = (long)param_2 - (long)param_1;
  if ((long)__n >> 3 != 0) {
    memmove(param_5,param_1,__n);
  }
  __n_00 = (long)param_4 - (long)param_3;
  if ((long)__n_00 >> 3 != 0) {
    memmove((void *)(__n + (long)param_5),param_3,__n_00);
  }
  return (long)(__n + (long)param_5) + __n_00;
}

