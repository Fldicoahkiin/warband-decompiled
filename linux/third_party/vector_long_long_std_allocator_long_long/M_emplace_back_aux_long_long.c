// void std::vector<long long, std::allocator<long long>>::_M_emplace_back_aux<long long>(long long&&)  Linux 0xeaa690

/* void std::vector<long long, std::allocator<long long> >::_M_emplace_back_aux<long long>(long
   long&&) */

void __thiscall
std::vector<long_long,std::allocator<long_long>>::_M_emplace_back_aux<long_long>
          (vector<long_long,std::allocator<long_long>> *this,longlong *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  longlong *plVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 3;
  if (uVar2 == 0) {
    uVar4 = 8;
LAB_00eaa6c6:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x1fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffff8;
      goto LAB_00eaa6c6;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 << 4;
      goto LAB_00eaa6c6;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  plVar3 = (longlong *)((long)__dest + __n);
  if (plVar3 != (longlong *)0x0) {
    *plVar3 = *param_1;
  }
  if ((long)__n >> 3 == 0) {
    if (__src == (void *)0x0) goto LAB_00eaa708;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00eaa708:
  *(void **)this = __dest;
  *(longlong **)(this + 8) = plVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

