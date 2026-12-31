// std::vector<rglMesh_face, std::allocator<rglMesh_face>>::_M_default_append(unsigned long)  Linux 0xde1600

/* std::vector<rglMesh_face, std::allocator<rglMesh_face> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
          (vector<rglMesh_face,std::allocator<rglMesh_face>> *this,ulong param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  void *__dest;
  size_t __n;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *__src;
  
  if (param_1 == 0) {
    return;
  }
  puVar2 = *(undefined2 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar2 >> 1) * -0x5555555555555555)) {
    puVar1 = puVar2;
    uVar4 = param_1;
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      uVar4 = uVar4 - 1;
      puVar1 = puVar1 + 3;
    } while (uVar4 != 0);
    *(undefined2 **)(this + 8) = puVar2 + param_1 * 3;
    return;
  }
  __src = *(void **)this;
  __n = (long)puVar2 - (long)__src;
  uVar4 = ((long)__n >> 1) * -0x5555555555555555;
  if (((long)__n >> 1) * 0x5555555555555555 + 0x2aaaaaaaaaaaaaaaU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = uVar4;
  if (uVar4 <= param_1) {
    uVar3 = param_1;
  }
  uVar5 = uVar4 + uVar3;
  if ((CARRY8(uVar4,uVar3)) || (0x2aaaaaaaaaaaaaaa < uVar5)) {
    uVar5 = 0xfffffffffffffffc;
  }
  else {
    lVar6 = 0;
    __dest = (void *)0x0;
    if (uVar5 == 0) goto LAB_00de16d0;
    uVar5 = uVar5 * 6;
  }
  __dest = ::operator_new(uVar5);
  __src = *(void **)this;
  lVar6 = uVar5 + (long)__dest;
  __n = *(long *)(this + 8) - (long)__src;
  uVar4 = ((long)__n >> 1) * -0x5555555555555555;
LAB_00de16d0:
  if (uVar4 != 0) {
    memmove(__dest,__src,__n);
  }
  puVar2 = (undefined2 *)((long)__dest + __n);
  uVar4 = param_1;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar4 = uVar4 - 1;
    puVar2 = puVar2 + 3;
  } while (uVar4 != 0);
  if (__src != (void *)0x0) {
    ::operator_delete(__src);
  }
  *(void **)this = __dest;
  *(undefined2 **)(this + 8) = (undefined2 *)((long)__dest + __n) + param_1 * 3;
  *(long *)(this + 0x10) = lVar6;
  return;
}

