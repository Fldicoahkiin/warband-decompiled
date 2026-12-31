// hkpTriggerVolume::contactPointCallback(hkpContactPointEvent const&)  Linux 0x132e8d0

/* hkpTriggerVolume::contactPointCallback(hkpContactPointEvent const&) */

ulong __thiscall
hkpTriggerVolume::contactPointCallback(hkpTriggerVolume *this,hkpContactPointEvent *param_1)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  
  *(byte *)(*(long *)(param_1 + 0x30) + 0x13) = *(byte *)(*(long *)(param_1 + 0x30) + 0x13) | 8;
  uVar3 = *(ulong *)(param_1 + (long)(1 - *(int *)param_1) * 8 + 8);
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar5 = (ulong)uVar4;
  if (uVar4 == 0) {
    uVar4 = *(uint *)(this + 0x40);
    if (uVar4 == (*(uint *)(this + 0x44) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,0x18);
      uVar4 = *(uint *)(this + 0x40);
    }
    *(uint *)(this + 0x40) = uVar4 + 1;
    puVar1 = (ulong *)(*(long *)(this + 0x38) + (long)(int)uVar4 * 0x18);
    puVar1[1] = uVar3;
    *(undefined4 *)(puVar1 + 2) = 3;
    uVar5 = CONCAT44(*(undefined4 *)(uVar3 + 0x134),*(undefined4 *)(this + 0x50));
    *puVar1 = uVar5;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    if (*(short *)(uVar3 + 10) != 0) {
      do {
        uVar2 = *(uint *)(uVar3 + 8);
        LOCK();
        uVar4 = *(uint *)(uVar3 + 8);
        bVar6 = uVar2 == uVar4;
        if (bVar6) {
          *(uint *)(uVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar4 = uVar2;
        }
        uVar5 = (ulong)uVar4;
        UNLOCK();
      } while (!bVar6);
    }
  }
  else if (uVar4 == 1) {
    uVar4 = *(uint *)(this + 0x40);
    if (uVar4 == (*(uint *)(this + 0x44) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,0x18);
      uVar4 = *(uint *)(this + 0x40);
    }
    *(uint *)(this + 0x40) = uVar4 + 1;
    puVar1 = (ulong *)(*(long *)(this + 0x38) + (long)(int)uVar4 * 0x18);
    puVar1[1] = uVar3;
    *(undefined4 *)(puVar1 + 2) = 2;
    uVar5 = CONCAT44(*(undefined4 *)(uVar3 + 0x134),*(undefined4 *)(this + 0x50));
    *puVar1 = uVar5;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    if (*(short *)(uVar3 + 10) != 0) {
      do {
        uVar2 = *(uint *)(uVar3 + 8);
        LOCK();
        uVar4 = *(uint *)(uVar3 + 8);
        bVar6 = uVar2 == uVar4;
        if (bVar6) {
          *(uint *)(uVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar4 = uVar2;
        }
        uVar5 = (ulong)uVar4;
        UNLOCK();
      } while (!bVar6);
    }
  }
  return uVar5;
}

