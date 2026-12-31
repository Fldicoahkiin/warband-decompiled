// hkpConstraintConstructionKit::end()  Linux 0x129c160

/* hkpConstraintConstructionKit::end() */

void __thiscall hkpConstraintConstructionKit::end(hkpConstraintConstructionKit *this)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  return;
}

