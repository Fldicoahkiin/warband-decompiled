// hkpUnaryAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x14148f0

/* hkpUnaryAction::getEntities(hkArray<hkpEntity*, hkContainerHeapAllocator>&) */

void __thiscall hkpUnaryAction::getEntities(hkpUnaryAction *this,hkArray *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(undefined8 *)(*(long *)param_1 + (long)(int)uVar1 * 8) = *(undefined8 *)(this + 0x30);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

