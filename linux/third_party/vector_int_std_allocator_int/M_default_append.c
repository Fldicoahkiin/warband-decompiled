// std::vector<int, std::allocator<int>>::_M_default_append(unsigned long)  Linux 0xe8d3a0

/* std::vector<int, std::allocator<int> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_default_append
          (vector<int,std::allocator<int>> *this,ulong param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  void *__src;
  
  if (param_1 == 0) {
    return;
  }
  puVar5 = *(undefined4 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar5 >> 2)) {
    puVar1 = puVar5;
    uVar3 = param_1;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    *(undefined4 **)(this + 8) = puVar5 + param_1;
    return;
  }
  __src = *(void **)this;
  __n = (long)puVar5 - (long)__src;
  uVar3 = (long)__n >> 2;
  if (0x3fffffffffffffff - uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar3;
  if (uVar3 <= param_1) {
    uVar4 = param_1;
  }
  uVar2 = uVar3 + uVar4;
  if ((CARRY8(uVar3,uVar4)) || (0x3fffffffffffffff < uVar2)) {
    uVar2 = 0xfffffffffffffffc;
  }
  else {
    lVar6 = 0;
    __dest = (void *)0x0;
    if (uVar2 == 0) goto LAB_00e8d450;
    uVar2 = uVar2 * 4;
  }
  __dest = ::operator_new(uVar2);
  __src = *(void **)this;
  lVar6 = uVar2 + (long)__dest;
  __n = *(long *)(this + 8) - (long)__src;
  uVar3 = (long)__n >> 2;
LAB_00e8d450:
  if (uVar3 != 0) {
    memmove(__dest,__src,__n);
  }
  uVar3 = param_1;
  puVar5 = (undefined4 *)((long)__dest + __n);
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  if (__src != (void *)0x0) {
    ::operator_delete(__src);
  }
  *(void **)this = __dest;
  *(undefined4 **)(this + 8) = (undefined4 *)((long)__dest + __n) + param_1;
  *(long *)(this + 0x10) = lVar6;
  return;
}

