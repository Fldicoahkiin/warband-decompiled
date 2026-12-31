// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::_M_erase(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>)  Linux 0xf1e8a0

/* std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>
   >::_M_erase(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*,
   std::allocator<rglMeta_mesh*> > >, __gnu_cxx::__normal_iterator<rglMeta_mesh**,
   std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*> > >) */

void * __thiscall
std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
          (vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *this,void *param_2,void *param_3)

{
  size_t __n;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*(void **)(this + 8) == param_3) {
    __n = 0;
  }
  else {
    __n = (long)*(void **)(this + 8) - (long)param_3;
    if ((long)__n >> 3 != 0) {
      param_2 = memmove(param_2,param_3,__n);
      __n = *(long *)(this + 8) - (long)param_3;
    }
  }
  *(size_t *)(this + 8) = __n + (long)param_2;
  return param_2;
}

