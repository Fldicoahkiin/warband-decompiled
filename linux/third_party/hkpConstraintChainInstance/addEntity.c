// hkpConstraintChainInstance::addEntity(hkpEntity*)  Linux 0x1285510

/* hkpConstraintChainInstance::addEntity(hkpEntity*) */

ulong __thiscall
hkpConstraintChainInstance::addEntity(hkpConstraintChainInstance *this,hkpEntity *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  
  iVar2 = *(int *)(this + 0x78);
  uVar4 = (ulong)iVar2;
  if (((iVar2 < 2) && (*(long *)(this + ((long)iVar2 + 4) * 8 + 8) == 0)) &&
     (*(hkpEntity **)(this + ((long)iVar2 + 4) * 8 + 8) = param_1, *(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    uVar4 = (ulong)*(int *)(this + 0x78);
  }
  if ((*(uint *)(this + 0x7c) & 0x3fffffff) == (uint)uVar4) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x70,8)
    ;
    uVar4 = (ulong)*(int *)(this + 0x78);
  }
  *(hkpEntity **)(*(long *)(this + 0x70) + uVar4 * 8) = param_1;
  *(int *)(this + 0x78) = *(int *)(this + 0x78) + 1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar5 = uVar3 == uVar1;
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
        uVar1 = uVar3;
      }
      uVar4 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar5);
  }
  return uVar4;
}

