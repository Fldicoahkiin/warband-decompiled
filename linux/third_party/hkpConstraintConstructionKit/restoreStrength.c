// hkpConstraintConstructionKit::restoreStrength()  Linux 0x129c010

/* hkpConstraintConstructionKit::restoreStrength() */

void __thiscall hkpConstraintConstructionKit::restoreStrength(hkpConstraintConstructionKit *this)

{
  uint uVar1;
  long lVar2;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0x17;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  return;
}

