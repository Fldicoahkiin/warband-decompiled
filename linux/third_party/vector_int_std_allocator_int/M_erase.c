// std::vector<int, std::allocator<int>>::_M_erase(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>>>)  Linux 0xf258f0

/* std::vector<int, std::allocator<int> >::_M_erase(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >) */

void * __thiscall
std::vector<int,std::allocator<int>>::_M_erase(vector<int,std::allocator<int>> *this,void *param_2)

{
  void *pvVar1;
  void *__src;
  
  pvVar1 = *(void **)(this + 8);
  __src = (void *)((long)param_2 + 4);
  if ((pvVar1 == __src) || ((long)pvVar1 - (long)__src >> 2 == 0)) {
    *(long *)(this + 8) = (long)pvVar1 + -4;
    return param_2;
  }
  pvVar1 = memmove(param_2,__src,(long)pvVar1 - (long)__src);
  *(long *)(this + 8) = *(long *)(this + 8) + -4;
  return pvVar1;
}

