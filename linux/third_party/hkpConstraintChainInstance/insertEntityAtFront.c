// hkpConstraintChainInstance::insertEntityAtFront(hkpEntity*, int)  Linux 0x12857f0

/* hkpConstraintChainInstance::insertEntityAtFront(hkpEntity*, int) */

ulong __thiscall
hkpConstraintChainInstance::insertEntityAtFront
          (hkpConstraintChainInstance *this,hkpEntity *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  
  iVar3 = *(int *)(this + 0x78);
  iVar1 = iVar3 + 1;
  if ((int)(*(uint *)(this + 0x7c) & 0x3fffffff) < iVar1) {
    iVar5 = (*(uint *)(this + 0x7c) & 0x3fffffff) * 2;
    iVar7 = iVar1;
    if (iVar1 <= iVar5) {
      iVar7 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x70,iVar7,8);
  }
  lVar8 = (long)param_2;
  hkMemUtil::memMove((void *)(*(long *)(this + 0x70) + 8 + lVar8 * 8),
                     (void *)(*(long *)(this + 0x70) + lVar8 * 8),(iVar3 - param_2) * 8);
  uVar6 = *(ulong *)(this + 0x70);
  *(hkpEntity **)(uVar6 + lVar8 * 8) = param_1;
  *(int *)(this + 0x78) = iVar1;
  if (param_2 < 2) {
    uVar6 = rebuildBaseEntities(this);
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar4 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar9 = uVar4 == uVar2;
      if (bVar9) {
        *(uint *)(param_1 + 8) = uVar4 + 1 & 0xffff | uVar4 & 0xffff0000;
        uVar2 = uVar4;
      }
      uVar6 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar9);
  }
  return uVar6;
}

