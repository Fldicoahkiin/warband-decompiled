// hkpBroadPhaseBorder::collidableAddedCallback(hkpCollidableAddedEvent const&)  Linux 0x12829f0

/* hkpBroadPhaseBorder::collidableAddedCallback(hkpCollidableAddedEvent const&) */

ulong __thiscall
hkpBroadPhaseBorder::collidableAddedCallback
          (hkpBroadPhaseBorder *this,hkpCollidableAddedEvent *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  
  uVar3 = *(ulong *)(param_1 + 8);
  if (*(char *)(uVar3 + 0x28) != '\x01') {
    return uVar3;
  }
  lVar4 = (long)*(char *)(uVar3 + 0x20) + uVar3;
  if (this[100] == (hkpBroadPhaseBorder)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01282a27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(long *)this + 0x28))(this,lVar4);
    return uVar3;
  }
  uVar1 = *(uint *)(this + 0x70);
  if (uVar1 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,8)
    ;
    uVar1 = *(uint *)(this + 0x70);
  }
  uVar3 = *(ulong *)(this + 0x68);
  *(long *)(uVar3 + (long)(int)uVar1 * 8) = lVar4;
  *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  if (*(short *)(lVar4 + 10) != 0) {
    do {
      uVar2 = *(uint *)(lVar4 + 8);
      LOCK();
      uVar1 = *(uint *)(lVar4 + 8);
      bVar5 = uVar2 == uVar1;
      if (bVar5) {
        *(uint *)(lVar4 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar5);
  }
  return uVar3;
}

