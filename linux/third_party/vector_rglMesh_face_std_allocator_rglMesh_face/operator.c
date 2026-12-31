// std::vector<rglMesh_face, std::allocator<rglMesh_face>>::operator=(std::vector<rglMesh_face, std::allocator<rglMesh_face>> const&)  Linux 0xde0c60

/* std::vector<rglMesh_face, std::allocator<rglMesh_face>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglMesh_face, std::allocator<rglMesh_face> > const&) */

vector<rglMesh_face,std::allocator<rglMesh_face>> * __thiscall
std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
          (vector<rglMesh_face,std::allocator<rglMesh_face>> *this,vector *param_1)

{
  ulong uVar1;
  void *pvVar2;
  size_t __n;
  size_t __n_00;
  ulong uVar3;
  size_t __n_01;
  long lVar4;
  void *__dest;
  void *__src;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  lVar4 = *(long *)(param_1 + 8);
  __src = *(void **)param_1;
  __dest = *(void **)this;
  __n_01 = lVar4 - (long)__src;
  uVar3 = ((long)__n_01 >> 1) * -0x5555555555555555;
  if ((ulong)((*(long *)(this + 0x10) - (long)__dest >> 1) * -0x5555555555555555) < uVar3) {
    pvVar2 = (void *)0x0;
    if (uVar3 != 0) {
      if (0x2aaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar2 = ::operator_new(__n_01);
      __dest = *(void **)this;
      if (uVar3 != 0) {
        memmove(pvVar2,__src,__n_01);
      }
    }
    if (__dest != (void *)0x0) {
      ::operator_delete(__dest);
    }
    lVar4 = __n_01 + (long)pvVar2;
    *(void **)this = pvVar2;
    *(long *)(this + 0x10) = lVar4;
  }
  else {
    pvVar2 = *(void **)(this + 8);
    __n = (long)pvVar2 - (long)__dest;
    uVar1 = ((long)__n >> 1) * -0x5555555555555555;
    if (uVar1 < uVar3) {
      if (uVar1 != 0) {
        memmove(__dest,__src,__n);
        pvVar2 = *(void **)(this + 8);
        __dest = *(void **)this;
        __src = *(void **)param_1;
        lVar4 = *(long *)(param_1 + 8);
        __n = (long)pvVar2 - (long)__dest;
      }
      __n_00 = lVar4 - (long)((long)__src + __n);
      if (((long)__n_00 >> 1) * -0x5555555555555555 != 0) {
        memmove(pvVar2,(void *)((long)__src + __n),__n_00);
        lVar4 = __n_01 + *(long *)this;
        goto LAB_00de0d01;
      }
    }
    else if (uVar3 != 0) {
      memmove(__dest,__src,__n_01);
      lVar4 = __n_01 + *(long *)this;
      goto LAB_00de0d01;
    }
    lVar4 = __n_01 + (long)__dest;
  }
LAB_00de0d01:
  *(long *)(this + 8) = lVar4;
  return this;
}

