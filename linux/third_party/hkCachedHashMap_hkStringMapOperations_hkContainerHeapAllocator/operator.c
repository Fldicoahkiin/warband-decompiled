// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::operator=(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator> const*)  Linux 0x1102300

/* hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>::TEMPNAMEPLACEHOLDERVALUE(hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator> const*) */

hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> * __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::operator=
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,
          hkCachedHashMap *param_1)

{
  int iVar1;
  void *pvVar2;
  
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
             (*(int *)(this + 0xc) * 3 + 3) * 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(this + 0xc) = iVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  pvVar2 = (void *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                             (&hkContainerHeapAllocator::s_alloc,(iVar1 * 3 + 3) * 8);
  *(void **)this = pvVar2;
  hkString::memCpy(pvVar2,*(void **)param_1,(*(int *)(this + 0xc) * 3 + 3) * 8);
  return this;
}

