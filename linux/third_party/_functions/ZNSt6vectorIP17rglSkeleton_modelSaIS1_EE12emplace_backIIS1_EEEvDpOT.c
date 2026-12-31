// __ZNSt6vectorIP17rglSkeleton_modelSaIS1_EE12emplace_backIIS1_EEEvDpOT_  Linux 0xe47cf0

/* void std::vector<rglSkeleton_model*, std::allocator<rglSkeleton_model*>
   >::emplace_back<rglSkeleton_model*>(rglSkeleton_model*&&) */

void __thiscall
std::vector<rglSkeleton_model*,std::allocator<rglSkeleton_model*>>::emplace_back<rglSkeleton_model*>
          (vector<rglSkeleton_model*,std::allocator<rglSkeleton_model*>> *this,
          rglSkeleton_model **param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__dest;
  undefined8 *puVar4;
  size_t __n;
  ulong uVar5;
  
  puVar4 = *(undefined8 **)(this + 8);
  if (puVar4 != *(undefined8 **)(this + 0x10)) {
    lVar2 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *param_1;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)(this + 8) = lVar2 + 8;
    return;
  }
  uVar3 = (long)puVar4 - *(long *)this >> 3;
  if (uVar3 == 0) {
    uVar5 = 8;
LAB_00e47d4f:
    __dest = ::operator_new(uVar5);
    puVar4 = *(undefined8 **)(this + 8);
  }
  else {
    uVar1 = uVar3 * 2;
    if ((uVar1 < uVar3) || (0x1fffffffffffffff < uVar1)) {
      uVar5 = 0xfffffffffffffff8;
      goto LAB_00e47d4f;
    }
    uVar5 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar5 = uVar3 << 4;
      goto LAB_00e47d4f;
    }
  }
  __src = *(void **)this;
  __n = (long)puVar4 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = *param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar2 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_00e47d94;
  }
  else {
    memmove(__dest,__src,__n);
    lVar2 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_00e47d94:
  *(void **)this = __dest;
  *(long *)(this + 8) = lVar2;
  *(ulong *)(this + 0x10) = (long)__dest + uVar5;
  return;
}

