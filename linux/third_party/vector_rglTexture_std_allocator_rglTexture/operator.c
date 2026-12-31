// std::vector<rglTexture*, std::allocator<rglTexture*>>::operator=(std::vector<rglTexture*, std::allocator<rglTexture*>> const&)  Linux 0xf07eb0

/* std::vector<rglTexture*, std::allocator<rglTexture*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglTexture*, std::allocator<rglTexture*> > const&) */

vector<rglTexture*,std::allocator<rglTexture*>> * __thiscall
std::vector<rglTexture*,std::allocator<rglTexture*>>::operator=
          (vector<rglTexture*,std::allocator<rglTexture*>> *this,vector *param_1)

{
  size_t __n;
  void *pvVar1;
  size_t __n_00;
  size_t __n_01;
  long lVar2;
  void *__dest;
  ulong uVar3;
  void *pvVar4;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  lVar2 = *(long *)(param_1 + 8);
  pvVar4 = *(void **)param_1;
  pvVar1 = *(void **)this;
  __n_01 = lVar2 - (long)pvVar4;
  uVar3 = (long)__n_01 >> 3;
  if ((ulong)(*(long *)(this + 0x10) - (long)pvVar1 >> 3) < uVar3) {
    pvVar1 = (void *)FUN_00ebb0e0(uVar3);
    if (uVar3 == 0) {
      pvVar4 = *(void **)this;
    }
    else {
      memmove(pvVar1,pvVar4,__n_01);
      pvVar4 = *(void **)this;
    }
    if (pvVar4 != (void *)0x0) {
      ::operator_delete(pvVar4);
    }
    lVar2 = __n_01 + (long)pvVar1;
    *(void **)this = pvVar1;
    *(long *)(this + 0x10) = lVar2;
  }
  else {
    __dest = *(void **)(this + 8);
    __n = (long)__dest - (long)pvVar1;
    if ((ulong)((long)__n >> 3) < uVar3) {
      if ((long)__n >> 3 != 0) {
        memmove(pvVar1,pvVar4,__n);
        __dest = *(void **)(this + 8);
        pvVar1 = *(void **)this;
        pvVar4 = *(void **)param_1;
        lVar2 = *(long *)(param_1 + 8);
        __n = (long)__dest - (long)pvVar1;
      }
      __n_00 = lVar2 - (long)((long)pvVar4 + __n);
      if ((long)__n_00 >> 3 != 0) {
        memmove(__dest,(void *)((long)pvVar4 + __n),__n_00);
        lVar2 = __n_01 + *(long *)this;
        goto LAB_00f07f1f;
      }
    }
    else if (uVar3 != 0) {
      memmove(pvVar1,pvVar4,__n_01);
      lVar2 = __n_01 + *(long *)this;
      goto LAB_00f07f1f;
    }
    lVar2 = __n_01 + (long)pvVar1;
  }
LAB_00f07f1f:
  *(long *)(this + 8) = lVar2;
  return this;
}

