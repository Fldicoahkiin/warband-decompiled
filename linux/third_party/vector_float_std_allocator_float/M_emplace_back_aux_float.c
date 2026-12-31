// void std::vector<float, std::allocator<float>>::_M_emplace_back_aux<float>(float&&)  Linux 0xeaa4c0

/* void std::vector<float, std::allocator<float> >::_M_emplace_back_aux<float>(float&&) */

void __thiscall
std::vector<float,std::allocator<float>>::_M_emplace_back_aux<float>
          (vector<float,std::allocator<float>> *this,float *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  float *pfVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar2 == 0) {
    uVar4 = 4;
LAB_00eaa4fe:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x3fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffffc;
      goto LAB_00eaa4fe;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 * 8;
      goto LAB_00eaa4fe;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  pfVar3 = (float *)((long)__dest + __n);
  if (pfVar3 != (float *)0x0) {
    *pfVar3 = *param_1;
  }
  if ((long)__n >> 2 == 0) {
    if (__src == (void *)0x0) goto LAB_00eaa544;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00eaa544:
  *(void **)this = __dest;
  *(float **)(this + 8) = pfVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

