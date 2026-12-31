// rglRender_rec** std::__move_merge<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, rglRender_rec**, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe352b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rglRender_rec** std::__move_merge<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, rglRender_rec**,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

rglRender_rec **
std::
__move_merge<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5,code *param_6)

{
  undefined8 uVar1;
  undefined8 *__dest;
  char cVar2;
  size_t __n;
  void *__dest_00;
  size_t __n_00;
  long local_40;
  
  __dest = param_5;
  if (param_1 == param_2) {
LAB_00e3537d:
    __n_00 = (long)param_4 - (long)param_3;
    __n = 0;
    local_40 = (long)__n_00 >> 3;
  }
  else {
    while (param_3 != param_4) {
      cVar2 = (*param_6)(*param_3,*param_1);
      if (cVar2 == '\0') {
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        *__dest = uVar1;
      }
      else {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        *__dest = uVar1;
      }
      param_5 = __dest + 1;
      if (param_2 == param_1) goto LAB_00e3537d;
      __dest = __dest + 1;
    }
    __n = (long)param_2 - (long)param_1;
    if ((long)__n >> 3 == 0) {
      __dest_00 = (void *)(__n + (long)__dest);
      __n_00 = 0;
      goto LAB_00e3534e;
    }
    local_40 = 0;
    __n_00 = 0;
    memmove(__dest,param_1,__n);
    param_3 = param_4;
    param_5 = __dest;
  }
  __dest_00 = (void *)(__n + (long)param_5);
  if (local_40 != 0) {
    memmove(__dest_00,param_3,__n_00);
  }
LAB_00e3534e:
  return (rglRender_rec **)((long)__dest_00 + __n_00);
}

