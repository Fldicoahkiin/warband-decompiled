// hkpConstraintConstructionKit::constrainAllAngularDof()  Linux 0x129ace0

/* hkpConstraintConstructionKit::constrainAllAngularDof() */

void __thiscall
hkpConstraintConstructionKit::constrainAllAngularDof(hkpConstraintConstructionKit *this)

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
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0xd;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 0x90;
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 3;
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 3;
  return;
}

