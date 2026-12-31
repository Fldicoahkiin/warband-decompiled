// hkpConstraintConstructionKit::addConstraintModifierCallback(hkpConstraintModifier*, int)  Linux 0x129c060

/* hkpConstraintConstructionKit::addConstraintModifierCallback(hkpConstraintModifier*, int) */

void __thiscall
hkpConstraintConstructionKit::addConstraintModifierCallback
          (hkpConstraintConstructionKit *this,hkpConstraintModifier *param_1,int param_2)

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
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0x18;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x38);
  if (uVar1 == (*(uint *)(lVar2 + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x30),8);
    uVar1 = *(uint *)(lVar2 + 0x38);
  }
  *(hkpConstraintModifier **)(*(long *)(lVar2 + 0x30) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(int *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = param_2;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  return;
}

