// hkpBinaryAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x14143a0

/* hkpBinaryAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&) */

void __thiscall hkpBinaryAction::getEntities(hkpBinaryAction *this,hkArray *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(undefined8 *)(*(long *)param_1 + (long)(int)uVar1 * 8) = *(undefined8 *)(this + 0x30);
  uVar1 = *(int *)(param_1 + 8) + 1;
  *(uint *)(param_1 + 8) = uVar1;
  if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(undefined8 *)(*(long *)param_1 + (long)(int)uVar1 * 8) = *(undefined8 *)(this + 0x38);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

