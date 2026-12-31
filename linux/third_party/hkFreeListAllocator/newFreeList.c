// hkFreeListAllocator::_newFreeList(unsigned long, unsigned long, unsigned long)  Linux 0x110b310

/* hkFreeListAllocator::_newFreeList(unsigned long, unsigned long, unsigned long) */

hkFreeList * __thiscall
hkFreeListAllocator::_newFreeList
          (hkFreeListAllocator *this,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  hkFreeList *phVar4;
  hkFreeListAllocator *phVar5;
  int iVar6;
  
  phVar4 = *(hkFreeList **)(this + 0x370);
  if (*(hkFreeList **)(this + 0x378) <= phVar4) {
    pcVar3 = (code *)swi(3);
    phVar4 = (hkFreeList *)(*pcVar3)();
    return phVar4;
  }
  *(hkFreeList **)(this + 0x370) = phVar4 + 0x70;
  hkFreeList::hkFreeList
            (phVar4,param_1,param_2,param_3,*(hkMemoryAllocator **)(this + 0x50),
             (hkMemoryAllocator *)(this + 0x60));
  iVar1 = *(int *)(this + 0x368);
  if (iVar1 < 1) {
LAB_0110b385:
    *(hkFreeList **)(this + (long)iVar1 * 8 + 0x220) = phVar4;
    *(int *)(this + 0x368) = iVar1 + 1;
    return phVar4;
  }
  phVar5 = this + 0x228;
  iVar6 = 0;
  if (*(long *)(*(long *)(this + 0x220) + 8) == *(long *)(phVar4 + 8)) {
    iVar6 = 0;
  }
  else {
    do {
      iVar6 = iVar6 + 1;
      if (iVar6 == iVar1) goto LAB_0110b385;
      lVar2 = *(long *)phVar5;
      phVar5 = phVar5 + 8;
    } while (*(long *)(lVar2 + 8) != *(long *)(phVar4 + 8));
  }
  _deleteFreeList(this,phVar4);
  return *(hkFreeList **)(this + (long)iVar6 * 8 + 0x220);
}

