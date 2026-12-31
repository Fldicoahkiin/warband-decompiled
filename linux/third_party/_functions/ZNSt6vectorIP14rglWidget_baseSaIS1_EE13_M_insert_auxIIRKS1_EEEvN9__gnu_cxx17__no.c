// __ZNSt6vectorIP14rglWidget_baseSaIS1_EE13_M_insert_auxIIRKS1_EEEvN9__gnu_cxx17__normal_iteratorIPS1_S3_EEDpOT_  Linux 0xde3700

/* void std::vector<rglWidget_base*, std::allocator<rglWidget_base*>
   >::_M_insert_aux<rglWidget_base* const&>(__gnu_cxx::__normal_iterator<rglWidget_base**,
   std::vector<rglWidget_base*, std::allocator<rglWidget_base*> > >, rglWidget_base* const&) */

void __thiscall
std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::_M_insert_aux<rglWidget_base*const&>
          (vector<rglWidget_base*,std::allocator<rglWidget_base*>> *this,undefined8 *param_2,
          undefined8 *param_3)

{
  ulong uVar1;
  void *__dest;
  void *__dest_00;
  size_t sVar2;
  undefined8 *puVar3;
  size_t __n;
  ulong uVar4;
  long lVar5;
  void *__src;
  
  puVar3 = *(undefined8 **)(this + 8);
  if (puVar3 != *(undefined8 **)(this + 0x10)) {
    *puVar3 = puVar3[-1];
    lVar5 = *(long *)(this + 8);
    sVar2 = (lVar5 + -8) - (long)param_2;
    *(long *)(this + 8) = lVar5 + 8;
    if ((long)sVar2 >> 3 != 0) {
      memmove((void *)(lVar5 - sVar2),param_2,sVar2);
    }
    *param_2 = *param_3;
    return;
  }
  __src = *(void **)this;
  uVar1 = (long)puVar3 - (long)__src >> 3;
  if (uVar1 == 0) {
    uVar4 = 1;
    sVar2 = (long)param_2 - (long)__src;
LAB_00de382c:
    uVar4 = uVar4 << 3;
  }
  else {
    uVar4 = uVar1 * 2;
    if ((uVar1 <= uVar4) && (uVar4 < 0x2000000000000000)) {
      sVar2 = (long)param_2 - (long)__src;
      if (uVar4 == 0) {
        __dest = (void *)0x0;
        lVar5 = 0;
        __n = sVar2;
        goto LAB_00de37c5;
      }
      goto LAB_00de382c;
    }
    uVar4 = 0xfffffffffffffff8;
    sVar2 = (long)param_2 - (long)__src;
  }
  __dest = ::operator_new(uVar4);
  __src = *(void **)this;
  puVar3 = *(undefined8 **)(this + 8);
  lVar5 = uVar4 + (long)__dest;
  __n = (long)param_2 - (long)__src;
LAB_00de37c5:
  if ((undefined8 *)(sVar2 + (long)__dest) != (undefined8 *)0x0) {
    *(undefined8 *)(sVar2 + (long)__dest) = *param_3;
  }
  if ((long)__n >> 3 != 0) {
    __dest = memmove(__dest,__src,__n);
  }
  sVar2 = (long)puVar3 - (long)param_2;
  __dest_00 = (void *)((long)__dest + __n + 8);
  if ((long)sVar2 >> 3 != 0) {
    __dest_00 = memcpy(__dest_00,param_2,sVar2);
  }
  if (__src != (void *)0x0) {
    ::operator_delete(__src);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 8) = sVar2 + (long)__dest_00;
  *(long *)(this + 0x10) = lVar5;
  return;
}

