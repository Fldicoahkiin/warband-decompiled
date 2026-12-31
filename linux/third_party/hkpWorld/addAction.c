// hkpWorld::addAction(hkpAction*)  Linux 0x126df70

/* hkpWorld::addAction(hkpAction*) */

hkpAction * __thiscall hkpWorld::addAction(hkpWorld *this,hkpAction *param_1)

{
  hkpWorld *phVar1;
  ushort uVar2;
  uint uVar3;
  hkpEntity *phVar4;
  hkpSimulationIsland *this_00;
  long lVar5;
  long lVar6;
  int iVar7;
  hkpEntity *phVar8;
  bool bVar9;
  long *local_68;
  undefined8 local_60;
  long local_58 [5];
  
  if (*(int *)(this + 0xe8) != 0) {
    local_68 = (long *)CONCAT71(local_68._1_7_,0xb);
    local_60 = param_1;
    queueOperation(this,(BaseOperation *)&local_68);
    return (hkpAction *)0x0;
  }
  iVar7 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      bVar9 = uVar3 == *(uint *)(param_1 + 8);
      if (bVar9) {
        *(uint *)(param_1 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar9);
    iVar7 = *(int *)(this + 0xe8);
  }
  *(int *)(this + 0xe8) = iVar7 + 1;
  local_68 = local_58;
  lVar6 = 0;
  local_60 = (hkpAction *)0x8000000400000000;
  iVar7 = 0;
  phVar8 = (hkpEntity *)0x0;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_68);
  *(hkpWorld **)(param_1 + 0x10) = this;
  if (0 < (int)local_60) {
    do {
      lVar5 = *(long *)((long)local_68 + lVar6);
      uVar2 = *(ushort *)(lVar5 + 0x2a8);
      if (uVar2 == (*(ushort *)(lVar5 + 0x2aa) & 0x3fff)) {
        hkSmallArrayUtil::_reserveMore((void *)(lVar5 + 0x2a0),8);
        uVar2 = *(ushort *)(lVar5 + 0x2a8);
      }
      *(hkpAction **)(*(long *)(lVar5 + 0x2a0) + (ulong)uVar2 * 8) = param_1;
      *(ushort *)(lVar5 + 0x2a8) = uVar2 + 1;
      phVar4 = *(hkpEntity **)((long)local_68 + lVar6);
      this_00 = *(hkpSimulationIsland **)(phVar4 + 0x128);
      if (*(short *)(this_00 + 0x2c) != -1) {
        if (phVar8 == (hkpEntity *)0x0) {
          hkpSimulationIsland::addAction(this_00,param_1);
          phVar8 = phVar4;
        }
        else if (this_00 != *(hkpSimulationIsland **)(phVar8 + 0x128)) {
          hkpWorldOperationUtil::mergeIslands(this,phVar8,phVar4);
        }
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar7 < (int)local_60);
    if (phVar8 != (hkpEntity *)0x0) goto LAB_0126e0b9;
  }
  hkpSimulationIsland::addAction(*(hkpSimulationIsland **)(*local_68 + 0x128),param_1);
LAB_0126e0b9:
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  hkpWorldCallbackUtil::fireActionAdded(this,param_1);
  lVar6 = (long)local_60;
  uVar3 = local_60._4_4_;
  local_60 = (hkpAction *)((ulong)local_60._4_4_ << 0x20);
  if (-1 < lVar6) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,uVar3 << 3);
  }
  return param_1;
}

