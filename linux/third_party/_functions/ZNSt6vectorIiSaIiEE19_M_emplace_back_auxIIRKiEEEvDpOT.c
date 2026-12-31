// __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIRKiEEEvDpOT_  Linux 0xeaa010

/* void std::vector<int, std::allocator<int> >::_M_emplace_back_aux<int const&>(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  int *piVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar2 == 0) {
    uVar4 = 4;
LAB_00eaa046:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x3fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffffc;
      goto LAB_00eaa046;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 * 8;
      goto LAB_00eaa046;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  piVar3 = (int *)((long)__dest + __n);
  if (piVar3 != (int *)0x0) {
    *piVar3 = *param_1;
  }
  if ((long)__n >> 2 == 0) {
    if (__src == (void *)0x0) goto LAB_00eaa088;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00eaa088:
  *(void **)this = __dest;
  *(int **)(this + 8) = piVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

