// std::vector<rglEntity*, std::allocator<rglEntity*>>::_M_erase(__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*, std::allocator<rglEntity*>>>)  Linux 0xe066a0

/* std::vector<rglEntity*, std::allocator<rglEntity*>
   >::_M_erase(__gnu_cxx::__normal_iterator<rglEntity**, std::vector<rglEntity*,
   std::allocator<rglEntity*> > >) */

void * __thiscall
std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_erase
          (vector<rglEntity*,std::allocator<rglEntity*>> *this,void *param_2)

{
  void *pvVar1;
  void *__src;
  
  pvVar1 = *(void **)(this + 8);
  __src = (void *)((long)param_2 + 8);
  if ((pvVar1 == __src) || ((long)pvVar1 - (long)__src >> 3 == 0)) {
    *(long *)(this + 8) = (long)pvVar1 + -8;
    return param_2;
  }
  pvVar1 = memmove(param_2,__src,(long)pvVar1 - (long)__src);
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return pvVar1;
}

