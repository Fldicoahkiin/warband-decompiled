// hkpTriggerVolume::collisionAddedCallback(hkpCollisionEvent const&)  Linux 0x132ea60

/* hkpTriggerVolume::collisionAddedCallback(hkpCollisionEvent const&) */

ulong __thiscall
hkpTriggerVolume::collisionAddedCallback(hkpTriggerVolume *this,hkpCollisionEvent *param_1)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  hkpConstraintInstance *phVar5;
  ulong uVar6;
  bool bVar7;
  
  phVar5 = (hkpConstraintInstance *)(**(code **)(**(long **)(param_1 + 0x18) + 0x90))();
  hkpResponseModifier::disableConstraint(phVar5,*(hkpConstraintOwner **)(phVar5 + 0x10));
  uVar3 = *(ulong *)(param_1 + (long)(1 - *(int *)param_1) * 8 + 8);
  uVar4 = *(uint *)(this + 0x40);
  if (uVar4 == (*(uint *)(this + 0x44) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,0x18);
    uVar4 = *(uint *)(this + 0x40);
  }
  *(uint *)(this + 0x40) = uVar4 + 1;
  puVar1 = (ulong *)(*(long *)(this + 0x38) + (long)(int)uVar4 * 0x18);
  puVar1[1] = uVar3;
  *(undefined4 *)(puVar1 + 2) = 0;
  uVar6 = CONCAT44(*(undefined4 *)(uVar3 + 0x134),*(undefined4 *)(this + 0x50));
  *puVar1 = uVar6;
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  if (*(short *)(uVar3 + 10) != 0) {
    do {
      uVar2 = *(uint *)(uVar3 + 8);
      LOCK();
      uVar4 = *(uint *)(uVar3 + 8);
      bVar7 = uVar2 == uVar4;
      if (bVar7) {
        *(uint *)(uVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar4 = uVar2;
      }
      uVar6 = (ulong)uVar4;
      UNLOCK();
    } while (!bVar7);
  }
  return uVar6;
}

