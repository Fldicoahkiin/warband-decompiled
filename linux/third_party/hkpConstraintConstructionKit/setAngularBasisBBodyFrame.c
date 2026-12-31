// hkpConstraintConstructionKit::setAngularBasisBBodyFrame()  Linux 0x129abb0

/* hkpConstraintConstructionKit::setAngularBasisBBodyFrame() */

void __thiscall
hkpConstraintConstructionKit::setAngularBasisBBodyFrame(hkpConstraintConstructionKit *this)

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
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0xb;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  this[0x1f] = (hkpConstraintConstructionKit)0x1;
  return;
}

