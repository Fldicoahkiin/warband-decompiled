// void std::__insertion_sort<__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>, __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>, __gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>, __gnu_cxx::__ops::_Iter_less_iter)  Linux 0x10d7460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*,
   std::allocator<rglEntity*> > >,
   __gnu_cxx::__ops::_Iter_less_iter>(__gnu_cxx::__normal_iterator<rglEntity**,
   std::vector<rglEntity*, std::allocator<rglEntity*> > >, __gnu_cxx::__normal_iterator<rglEntity**,
   std::vector<rglEntity*, std::allocator<rglEntity*> > >, __gnu_cxx::__ops::_Iter_less_iter) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,__gnu_cxx::__ops::_Iter_less_iter>
               (ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  size_t __n;
  
  puVar3 = param_1;
  if (param_2 != param_1) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      uVar1 = *puVar3;
      if (uVar1 < *param_1) {
        __n = (long)puVar3 - (long)param_1;
        if ((long)__n >> 3 != 0) {
          memmove((void *)((8 - __n) + (long)puVar3),param_1,__n);
        }
        *param_1 = uVar1;
      }
      else {
        uVar5 = puVar3[-1];
        puVar2 = puVar3;
        if (uVar1 < uVar5) {
          while( true ) {
            puVar4 = puVar2 + -1;
            *puVar2 = uVar5;
            uVar5 = puVar2[-2];
            if (uVar5 <= uVar1) break;
            puVar2 = puVar4;
          }
        }
        else {
          puVar4 = puVar3;
        }
        *puVar4 = uVar1;
      }
    }
  }
  return;
}

