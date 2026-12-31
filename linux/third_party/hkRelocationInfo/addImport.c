// hkRelocationInfo::addImport(int, char const*)  Linux 0x13684d0

/* hkRelocationInfo::addImport(int, char const*) */

void __thiscall hkRelocationInfo::addImport(hkRelocationInfo *this,int param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  Dummy *pDVar3;
  ulong uVar4;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  int *piVar5;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> **)(this + 0x40);
  if (this_00 == (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
    *(undefined8 *)this_00 = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this_00);
    *(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> **)(this + 0x40) = this_00;
  }
  pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              (this_00,(ulong)param_2);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar3);
  if (cVar2 == '\0') {
    uVar4 = hkString::strDup(param_2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar4,0);
  }
  else {
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(this_00,pDVar3);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue(this_00,pDVar3,0);
  }
  uVar1 = *(uint *)(this + 0x38);
  if (uVar1 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,0x10);
    uVar1 = *(uint *)(this + 0x38);
  }
  piVar5 = (int *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x30));
  *piVar5 = param_1;
  *(ulong *)(piVar5 + 2) = uVar4;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return;
}

