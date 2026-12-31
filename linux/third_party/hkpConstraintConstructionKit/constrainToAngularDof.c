// hkpConstraintConstructionKit::constrainToAngularDof(int)  Linux 0x129ac20

/* hkpConstraintConstructionKit::constrainToAngularDof(int) */

void __thiscall
hkpConstraintConstructionKit::constrainToAngularDof(hkpConstraintConstructionKit *this,int param_1)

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
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0xc;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(int *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = param_1;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 0x60;
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 2;
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 2;
  return;
}

