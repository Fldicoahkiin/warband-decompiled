// __ZNSt6vectorIjSaIjEE19_M_emplace_back_auxIIRKjEEEvDpOT_  Linux 0xe9cfe0

/* void std::vector<unsigned int, std::allocator<unsigned int> >::_M_emplace_back_aux<unsigned int
   const&>(unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  uint *puVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar2 == 0) {
    uVar4 = 4;
LAB_00e9d016:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x3fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffffc;
      goto LAB_00e9d016;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 * 8;
      goto LAB_00e9d016;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  puVar3 = (uint *)((long)__dest + __n);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = *param_1;
  }
  if ((long)__n >> 2 == 0) {
    if (__src == (void *)0x0) goto LAB_00e9d058;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00e9d058:
  *(void **)this = __dest;
  *(uint **)(this + 8) = puVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

