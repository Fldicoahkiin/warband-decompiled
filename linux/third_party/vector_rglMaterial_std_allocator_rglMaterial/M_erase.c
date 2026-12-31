// std::vector<rglMaterial*, std::allocator<rglMaterial*>>::_M_erase(__gnu_cxx::__normal_iterator<rglMaterial**, std::vector<rglMaterial*, std::allocator<rglMaterial*>>>)  Linux 0xe47a50

/* std::vector<rglMaterial*, std::allocator<rglMaterial*>
   >::_M_erase(__gnu_cxx::__normal_iterator<rglMaterial**, std::vector<rglMaterial*,
   std::allocator<rglMaterial*> > >) */

void * __thiscall
std::vector<rglMaterial*,std::allocator<rglMaterial*>>::_M_erase
          (vector<rglMaterial*,std::allocator<rglMaterial*>> *this,void *param_2)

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

