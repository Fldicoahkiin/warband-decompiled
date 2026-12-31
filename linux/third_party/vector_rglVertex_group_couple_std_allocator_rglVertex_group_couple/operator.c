// std::vector<rglVertex_group_couple, std::allocator<rglVertex_group_couple>>::operator=(std::vector<rglVertex_group_couple, std::allocator<rglVertex_group_couple>> const&)  Linux 0xde4270

/* std::vector<rglVertex_group_couple, std::allocator<rglVertex_group_couple>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglVertex_group_couple,
   std::allocator<rglVertex_group_couple> > const&) */

vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> * __thiscall
std::vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>>::operator=
          (vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *this,
          vector *param_1)

{
  size_t __n;
  void *pvVar1;
  size_t __n_00;
  size_t __n_01;
  long lVar2;
  void *__dest;
  ulong uVar3;
  void *__src;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  lVar2 = *(long *)(param_1 + 8);
  __src = *(void **)param_1;
  __dest = *(void **)this;
  __n_01 = lVar2 - (long)__src;
  uVar3 = (long)__n_01 >> 3;
  if ((ulong)(*(long *)(this + 0x10) - (long)__dest >> 3) < uVar3) {
    pvVar1 = (void *)0x0;
    if (uVar3 != 0) {
      if (0x1fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = ::operator_new(__n_01);
      __dest = *(void **)this;
      if (uVar3 != 0) {
        memmove(pvVar1,__src,__n_01);
      }
    }
    if (__dest != (void *)0x0) {
      ::operator_delete(__dest);
    }
    lVar2 = __n_01 + (long)pvVar1;
    *(void **)this = pvVar1;
    *(long *)(this + 0x10) = lVar2;
  }
  else {
    pvVar1 = *(void **)(this + 8);
    __n = (long)pvVar1 - (long)__dest;
    if ((ulong)((long)__n >> 3) < uVar3) {
      if ((long)__n >> 3 != 0) {
        memmove(__dest,__src,__n);
        pvVar1 = *(void **)(this + 8);
        __dest = *(void **)this;
        __src = *(void **)param_1;
        lVar2 = *(long *)(param_1 + 8);
        __n = (long)pvVar1 - (long)__dest;
      }
      __n_00 = lVar2 - (long)((long)__src + __n);
      if ((long)__n_00 >> 3 != 0) {
        memmove(pvVar1,(void *)((long)__src + __n),__n_00);
        lVar2 = __n_01 + *(long *)this;
        goto LAB_00de42e9;
      }
    }
    else if (uVar3 != 0) {
      memmove(__dest,__src,__n_01);
      lVar2 = __n_01 + *(long *)this;
      goto LAB_00de42e9;
    }
    lVar2 = __n_01 + (long)__dest;
  }
LAB_00de42e9:
  *(long *)(this + 8) = lVar2;
  return this;
}

