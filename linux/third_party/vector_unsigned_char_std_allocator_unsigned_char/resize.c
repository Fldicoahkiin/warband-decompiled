// std::vector<unsigned char, std::allocator<unsigned char>>::resize(unsigned long)  Linux 0xe9ce40

/* std::vector<unsigned char, std::allocator<unsigned char> >::resize(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  ulong __n;
  size_t __n_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *__src;
  
  pvVar2 = *(void **)(this + 8);
  __src = *(void **)this;
  __n_00 = (long)pvVar2 - (long)__src;
  if (param_1 <= __n_00) {
    if (param_1 < __n_00) {
      *(ulong *)(this + 8) = param_1 + (long)__src;
      return;
    }
    return;
  }
  __n = param_1 - __n_00;
  if (__n == 0) {
    return;
  }
  if (__n <= (ulong)(*(long *)(this + 0x10) - (long)pvVar2)) {
    memset(pvVar2,0,__n);
    *(ulong *)(this + 8) = (long)pvVar2 + __n;
    return;
  }
  if (~__n_00 < __n) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar1 = __n_00;
  if (__n_00 <= __n) {
    uVar1 = __n;
  }
  uVar4 = 0xffffffffffffffff;
  if (CARRY8(uVar1,__n_00)) {
LAB_00e9ced5:
    pvVar2 = ::operator_new(uVar4);
    __src = *(void **)this;
    lVar5 = uVar4 + (long)pvVar2;
    __n_00 = *(long *)(this + 8) - (long)__src;
  }
  else {
    if (uVar1 + __n_00 != 0) {
      uVar4 = uVar1 + __n_00;
      goto LAB_00e9ced5;
    }
    lVar5 = 0;
    pvVar2 = (void *)0x0;
  }
  if (__n_00 == 0) {
    memset(pvVar2,0,__n);
    lVar3 = (long)pvVar2 + __n;
    if (__src == (void *)0x0) goto LAB_00e9cf12;
  }
  else {
    memmove(pvVar2,__src,__n_00);
    lVar3 = (long)((long)pvVar2 + __n_00) + __n;
    memset((void *)((long)pvVar2 + __n_00),0,__n);
  }
  ::operator_delete(__src);
LAB_00e9cf12:
  *(void **)this = pvVar2;
  *(long *)(this + 8) = lVar3;
  *(long *)(this + 0x10) = lVar5;
  return;
}

