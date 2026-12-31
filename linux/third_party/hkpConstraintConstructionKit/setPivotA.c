// hkpConstraintConstructionKit::setPivotA(hkVector4f const&)  Linux 0x129ad60

/* hkpConstraintConstructionKit::setPivotA(hkVector4f const&) */

uint __thiscall
hkpConstraintConstructionKit::setPivotA(hkpConstraintConstructionKit *this,hkVector4f *param_1)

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
  *(undefined4 *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar1 * 4) = 1;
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
  this[0x20] = (hkpConstraintConstructionKit)0x1;
  return uVar1;
}

