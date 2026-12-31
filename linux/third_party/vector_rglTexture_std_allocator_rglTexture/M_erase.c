// std::vector<rglTexture*, std::allocator<rglTexture*>>::_M_erase(__gnu_cxx::__normal_iterator<rglTexture**, std::vector<rglTexture*, std::allocator<rglTexture*>>>)  Linux 0xe479f0

/* std::vector<rglTexture*, std::allocator<rglTexture*>
   >::_M_erase(__gnu_cxx::__normal_iterator<rglTexture**, std::vector<rglTexture*,
   std::allocator<rglTexture*> > >) */

void * __thiscall
std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_erase
          (vector<rglTexture*,std::allocator<rglTexture*>> *this,void *param_2)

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

