// hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo(hkpAgentNnEntry**, hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&, hkpContinuousSimulation::CollisionQualityOverride, hkpPostCollideJob*)  Linux 0x1258ce0

/* hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo(hkpAgentNnEntry**,
   hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&,
   hkpContinuousSimulation::CollisionQualityOverride, hkpPostCollideJob*) */

void __thiscall
hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo
          (hkpMultiThreadedSimulation *this,long param_1,long param_2,long *param_3,
          undefined1 param_5,undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  puVar6 = *(undefined1 **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < 0x100) || (*(undefined1 **)(phVar3 + 0x20) < puVar6 + 0x100)) {
    puVar6 = (undefined1 *)hkLifoAllocator::allocateFromNewSlab(phVar3,0x100);
  }
  else {
    *(undefined1 **)(phVar3 + 0x18) = puVar6 + 0x100;
  }
  iVar5 = (int)param_3[1] + *(int *)((long)param_3 + 0xc);
  if (iVar5 == 0) {
    iVar5 = *(int *)(*(long *)(this + 0x10) + 0x160);
    iVar1 = *(int *)(*(long *)(this + 0x10) + 0x15c);
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
    lVar7 = hkpAgentSectorHeader::allocate(0,iVar5);
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined4 *)(lVar7 + 0x18) = 0;
  }
  else {
    iVar1 = *(int *)(*(long *)(this + 0x10) + 0x15c);
    lVar7 = param_3[2];
    puVar6[1] = 0;
    *(undefined2 *)(puVar6 + 8) = 0xffff;
    *puVar6 = 0xf;
    puVar6[2] = 1;
    *(undefined2 *)(puVar6 + 4) = 0x60;
    *(undefined2 *)(puVar6 + 6) = 0xffff;
    *(undefined8 *)(puVar6 + 0x10) = 0;
    *(undefined8 *)(puVar6 + 0x18) = 0;
    *(undefined8 *)(puVar6 + 0x40) = *(undefined8 *)(param_2 + 0x60);
    uVar4 = *(undefined8 *)(param_2 + 0x68);
    *(long *)(puVar6 + 0x38) = param_1 + (long)(int)lVar7 * 8;
    *(short *)(puVar6 + 0x32) = (short)iVar5;
    *(undefined2 *)(puVar6 + 8) = 0;
    *(undefined2 *)(puVar6 + 0x30) = 0;
    *(undefined8 *)(puVar6 + 0x48) = uVar4;
    *(short *)(puVar6 + 0x34) = (short)iVar1;
    puVar6[0x36] = 0;
    *(undefined8 *)(puVar6 + 0x28) = 0;
    puVar6[1] = 1;
    puVar6[0x58] = param_5;
    iVar2 = *(int *)(*(long *)(this + 0x10) + 0x160);
    iVar8 = *(int *)(*(long *)(this + 0x10) + 0x15c);
    if (iVar8 < iVar2) {
      iVar8 = iVar2;
    }
    lVar7 = hkpAgentSectorHeader::allocate((iVar5 + -1) / iVar1 + 1,iVar8);
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(long *)(puVar6 + 0x28) = lVar7;
    *(long *)(puVar6 + 0x10) = *param_3;
    *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(*param_3 + 0x2c);
    *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)(*(long *)(this + 0x10) + 0xb0);
    hkJobQueue::addJob(*(hkJobQueue **)(this + 0x138),puVar6,1);
  }
  *param_6 = 0xe;
  param_6[1] = 0;
  param_6[2] = 2;
  *(undefined2 *)(param_6 + 4) = 0x30;
  *(undefined2 *)(param_6 + 6) = 0xffff;
  *(undefined2 *)(param_6 + 8) = *(undefined2 *)(puVar6 + 8);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(puVar6 + 0x10);
  *(undefined8 *)(param_6 + 0x18) = *(undefined8 *)(puVar6 + 0x18);
  *(undefined8 *)(param_6 + 0x20) = *(undefined8 *)(puVar6 + 0x20);
  *(undefined2 *)(param_6 + 8) = *(undefined2 *)(puVar6 + 8);
  *(undefined8 *)(param_6 + 0x28) = *(undefined8 *)(puVar6 + 0x28);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(puVar6 + 0x10);
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < 0x100) || (*(undefined1 **)(phVar3 + 0x18) != puVar6 + 0x100)) ||
     (puVar6 == *(undefined1 **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,puVar6,0x100);
    return;
  }
  *(undefined1 **)(phVar3 + 0x18) = puVar6;
  return;
}

