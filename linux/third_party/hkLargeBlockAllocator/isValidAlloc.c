// hkLargeBlockAllocator::isValidAlloc(void*)  Linux 0x110f090

/* hkLargeBlockAllocator::isValidAlloc(void*) */

undefined8 __thiscall hkLargeBlockAllocator::isValidAlloc(hkLargeBlockAllocator *this,void *param_1)

{
  hkLargeBlockAllocator *phVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  
  if ((((ulong)param_1 & 0xf) == 0) && ((*(byte *)((long)param_1 + -8) & 2) != 0)) {
    for (phVar1 = *(hkLargeBlockAllocator **)(this + 0x180); phVar1 != this + 0x178;
        phVar1 = *(hkLargeBlockAllocator **)(phVar1 + 8)) {
      pvVar4 = *(void **)(phVar1 + 0x18);
      if ((param_1 < *(void **)(phVar1 + 0x20)) && (pvVar4 <= param_1)) {
        pvVar3 = (void *)((long)*(void **)(phVar1 + 0x20) - 0x10);
        if (pvVar3 == pvVar4) {
          return 0;
        }
        uVar2 = *(ulong *)((long)pvVar4 + 8);
        if ((void *)((long)param_1 - 0x10U) == pvVar4) {
          return 1;
        }
        do {
          pvVar4 = (void *)((long)pvVar4 + (uVar2 & 0xfffffffffffffffc));
          if (pvVar3 == pvVar4) {
            return 0;
          }
          uVar2 = *(ulong *)((long)pvVar4 + 8);
        } while ((void *)((long)param_1 - 0x10U) != pvVar4);
        return 1;
      }
    }
  }
  return 0;
}

