// hkpConstraintConstructionKit::setAngularBasisB(hkMatrix3f const&)  Linux 0x129a9d0

/* hkpConstraintConstructionKit::setAngularBasisB(hkMatrix3f const&) */

uint __thiscall
hkpConstraintConstructionKit::setAngularBasisB
          (hkpConstraintConstructionKit *this,hkMatrix3f *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x28);
  if (uVar1 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),4);
    uVar1 = *(uint *)(lVar3 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar1 * 4) = 9;
  *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x18);
  uVar2 = uVar1;
  if (uVar1 == (*(uint *)(lVar3 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),0x10);
    uVar2 = *(uint *)(lVar3 + 0x18);
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(lVar3 + 0x10));
  *puVar5 = *(undefined8 *)param_1;
  puVar5[1] = uVar4;
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
  lVar3 = *(long *)(this + 8);
  uVar2 = *(uint *)(lVar3 + 0x18);
  if (uVar2 == (*(uint *)(lVar3 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),0x10);
    uVar2 = *(uint *)(lVar3 + 0x18);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(lVar3 + 0x10));
  *puVar5 = *(undefined8 *)(param_1 + 0x10);
  puVar5[1] = uVar4;
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
  lVar3 = *(long *)(this + 8);
  uVar2 = *(uint *)(lVar3 + 0x18);
  if (uVar2 == (*(uint *)(lVar3 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),0x10);
    uVar2 = *(uint *)(lVar3 + 0x18);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(lVar3 + 0x10));
  *puVar5 = *(undefined8 *)(param_1 + 0x20);
  puVar5[1] = uVar4;
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
  this[0x1f] = (hkpConstraintConstructionKit)0x1;
  return uVar1;
}

