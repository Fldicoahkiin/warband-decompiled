// std::vector<unsigned int, std::allocator<unsigned int>>::_M_erase(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned int>>>, __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned int>>>)  Linux 0xe9d0b0

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::_M_erase(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, __gnu_cxx::__normal_iterator<unsigned int*,
   std::vector<unsigned int, std::allocator<unsigned int> > >) */

void * __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_erase
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,void *param_2,void *param_3)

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
    if ((long)__n >> 2 != 0) {
      param_2 = memmove(param_2,param_3,__n);
      __n = *(long *)(this + 8) - (long)param_3;
    }
  }
  *(size_t *)(this + 8) = __n + (long)param_2;
  return param_2;
}

