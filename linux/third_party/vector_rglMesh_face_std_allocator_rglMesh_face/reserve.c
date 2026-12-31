// std::vector<rglMesh_face, std::allocator<rglMesh_face>>::reserve(unsigned long)  Linux 0xf081f0

/* std::vector<rglMesh_face, std::allocator<rglMesh_face> >::reserve(unsigned long) */

void __thiscall
std::vector<rglMesh_face,std::allocator<rglMesh_face>>::reserve
          (vector<rglMesh_face,std::allocator<rglMesh_face>> *this,ulong param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  ulong uVar1;
  void *pvVar2;
  
  if (0x2aaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src = *(void **)this;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)__src >> 1) * -0x5555555555555555)) {
    return;
  }
  __n = *(long *)(this + 8) - (long)__src;
  if (param_1 == 0) {
    uVar1 = 0;
    __dest = (void *)0x0;
    pvVar2 = __src;
  }
  else {
    uVar1 = param_1 * 6;
    __dest = ::operator_new(uVar1);
    pvVar2 = *(void **)this;
  }
  if (((long)__n >> 1) * -0x5555555555555555 != 0) {
    memmove(__dest,__src,__n);
  }
  if (pvVar2 != (void *)0x0) {
    ::operator_delete(pvVar2);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 8) = __n + (long)__dest;
  *(ulong *)(this + 0x10) = uVar1 + (long)__dest;
  return;
}

