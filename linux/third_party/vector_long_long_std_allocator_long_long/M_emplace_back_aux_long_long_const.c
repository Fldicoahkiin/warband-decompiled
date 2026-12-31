// void std::vector<long long, std::allocator<long long>>::_M_emplace_back_aux<long long const&>(long long const&)  Linux 0x1027cc0

/* void std::vector<long long, std::allocator<long long> >::_M_emplace_back_aux<long long
   const&>(long long const&) */

void __thiscall
std::vector<long_long,std::allocator<long_long>>::_M_emplace_back_aux<long_long_const&>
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
LAB_01027cf6:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x1fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffff8;
      goto LAB_01027cf6;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 << 4;
      goto LAB_01027cf6;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  plVar3 = (longlong *)((long)__dest + __n);
  if (plVar3 != (longlong *)0x0) {
    *plVar3 = *param_1;
  }
  if ((long)__n >> 3 == 0) {
    if (__src == (void *)0x0) goto LAB_01027d38;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_01027d38:
  *(void **)this = __dest;
  *(longlong **)(this + 8) = plVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

