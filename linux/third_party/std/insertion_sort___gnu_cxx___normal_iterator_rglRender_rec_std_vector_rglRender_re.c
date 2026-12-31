// void std::__insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe34760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (undefined8 *param_1,undefined8 *param_2,code *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  size_t __n;
  undefined8 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      uVar1 = *puVar2;
      puVar4 = puVar2;
      if (cVar3 == '\0') {
        while( true ) {
          cVar3 = (*param_3)(uVar1,puVar4[-1]);
          if (cVar3 == '\0') break;
          *puVar4 = puVar4[-1];
          puVar4 = puVar4 + -1;
        }
        *puVar4 = uVar1;
      }
      else {
        __n = (long)puVar2 - (long)param_1;
        if ((long)__n >> 3 != 0) {
          memmove((void *)((8 - __n) + (long)puVar2),param_1,__n);
        }
        *param_1 = uVar1;
      }
    }
  }
  return;
}

