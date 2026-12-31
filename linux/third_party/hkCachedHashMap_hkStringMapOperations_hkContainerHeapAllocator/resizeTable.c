// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::resizeTable(int)  Linux 0x1102400

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::resizeTable(int) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::resizeTable
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,int param_1)

{
  long *plVar1;
  void *pvVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  
  plVar1 = *(long **)this;
  iVar5 = *(int *)(this + 0xc) + 1;
  pvVar2 = (void *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                             (&hkContainerHeapAllocator::s_alloc,param_1 * 0x18);
  *(void **)this = pvVar2;
  iVar4 = 0;
  hkString::memSet(pvVar2,0xff,param_1 * 0x18);
  *(int *)(this + 0xc) = param_1 + -1;
  *(undefined4 *)(this + 8) = 0;
  plVar3 = plVar1;
  if (0 < iVar5) {
    do {
      if (*plVar3 != -1) {
        insert(this,plVar3[1],plVar3[2]);
      }
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 3;
    } while (iVar5 != iVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x011024ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,plVar1,iVar5 * 0x18);
  return;
}

