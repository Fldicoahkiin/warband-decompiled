// void std::vector<rglMesh_face, std::allocator<rglMesh_face>>::_M_emplace_back_aux<rglMesh_face const&>(rglMesh_face const&)  Linux 0xf257e0

/* void std::vector<rglMesh_face, std::allocator<rglMesh_face> >::_M_emplace_back_aux<rglMesh_face
   const&>(rglMesh_face const&) */

void __thiscall
std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_emplace_back_aux<rglMesh_face_const&>
          (vector<rglMesh_face,std::allocator<rglMesh_face>> *this,rglMesh_face *param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  void *__dest;
  size_t __n;
  undefined4 *puVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(this + 8) - *(long *)this >> 1;
  if (lVar2 * -0x5555555555555555 == 0) {
    uVar4 = 6;
LAB_00f25836:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = lVar2 * 0x5555555555555556;
    if ((uVar1 < (ulong)(lVar2 * -0x5555555555555555)) || (0x2aaaaaaaaaaaaaaa < uVar1)) {
      uVar4 = 0xfffffffffffffffc;
      goto LAB_00f25836;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = lVar2 * 4;
      goto LAB_00f25836;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  puVar3 = (undefined4 *)((long)__dest + __n);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)param_1;
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 4);
  }
  if (((long)__n >> 1) * -0x5555555555555555 == 0) {
    if (__src == (void *)0x0) goto LAB_00f2588f;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00f2588f:
  *(void **)this = __dest;
  *(long *)(this + 8) = (long)puVar3 + 6;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

