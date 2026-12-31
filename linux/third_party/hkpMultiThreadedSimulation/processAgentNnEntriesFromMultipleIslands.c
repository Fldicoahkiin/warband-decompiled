// hkpMultiThreadedSimulation::processAgentNnEntriesFromMultipleIslands(hkpAgentNnEntry**, int, hkpIslandsAgentEntriesInfo*, int, hkpProcessCollisionInput const&, hkpContinuousSimulation::CollisionQualityOverride)  Linux 0x12593b0

/* hkpMultiThreadedSimulation::processAgentNnEntriesFromMultipleIslands(hkpAgentNnEntry**, int,
   hkpIslandsAgentEntriesInfo*, int, hkpProcessCollisionInput const&,
   hkpContinuousSimulation::CollisionQualityOverride) */

void __thiscall
hkpMultiThreadedSimulation::processAgentNnEntriesFromMultipleIslands
          (hkpMultiThreadedSimulation *this,long param_1,int param_2,long *param_3,int param_4,
          undefined8 param_5,undefined4 param_7)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  long lVar5;
  hkLifoAllocator *phVar6;
  undefined8 *puVar7;
  uint uVar8;
  JobQueueEntry *extraout_RAX;
  JobQueueEntry *pJVar9;
  undefined8 *in_FS_OFFSET;
  JobQueueEntry *local_1b8;
  long *local_1a8;
  long local_198 [2];
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  float local_168;
  undefined4 local_164;
  float local_160;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_110;
  code *local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined8 local_68;
  hkpMultiThreadedSimulation *local_58;
  long local_50;
  undefined4 local_48;
  undefined4 *local_40;
  
  if ((*(long *)(this + 0x138) == 0) || (param_2 <= *(int *)(*(long *)(this + 0x10) + 0x164))) {
    if (0 < param_4) {
      plVar4 = param_3 + (ulong)(param_4 - 1) * 4 + 4;
      do {
        plVar1 = param_3 + 1;
        plVar2 = param_3 + 2;
        lVar5 = *param_3;
        piVar3 = (int *)((long)param_3 + 0xc);
        param_3 = param_3 + 4;
        hkpContinuousSimulation::processAgentNnEntries
                  ((hkpContinuousSimulation *)this,param_1 + (long)(int)*plVar2 * 8,
                   (int)*plVar1 + *piVar3,param_5,lVar5,param_7);
      } while (param_3 != plVar4);
    }
  }
  else {
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar8 = param_4 * 0x30 + 0x7fU & 0xffffff80;
    local_1b8 = *(JobQueueEntry **)(phVar6 + 0x18);
    if ((*(int *)(phVar6 + 0x10) < (int)uVar8) ||
       (*(JobQueueEntry **)(phVar6 + 0x20) < local_1b8 + (int)uVar8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar6,uVar8);
      local_1b8 = extraout_RAX;
    }
    else {
      *(JobQueueEntry **)(phVar6 + 0x18) = local_1b8 + (int)uVar8;
    }
    if (param_4 < 1) {
      local_1a8 = (long *)0x0;
    }
    else {
      local_1a8 = (long *)0x0;
      plVar4 = param_3 + (ulong)(param_4 - 1) * 4 + 4;
      pJVar9 = local_1b8;
      do {
        if (*param_3 == *(long *)(*(long *)(this + 0x10) + 0x30)) {
          local_1a8 = param_3;
        }
        else {
          processAgentNnEntries_oneInfo(this,param_1,param_5,param_3,param_7,pJVar9);
        }
        param_3 = param_3 + 4;
        pJVar9 = pJVar9 + 0x30;
      } while (param_3 != plVar4);
    }
    hkJobQueue::processAllJobs(*(hkJobQueue **)(this + 0x138),true);
    local_198[0] = *(long *)(this + 0x10);
    local_80 = 0;
    local_100 = hkpBeginConstraints;
    local_50 = local_198[0] + 0x2a0;
    puVar7 = *(undefined8 **)(local_198[0] + 0xb8);
    local_f8 = *puVar7;
    local_f0 = *(undefined4 *)(puVar7 + 1);
    local_ec = *(undefined4 *)((long)puVar7 + 0xc);
    local_e8 = *(undefined4 *)(puVar7 + 2);
    local_e0 = puVar7[3];
    local_d8 = puVar7[4];
    local_d0 = *(undefined4 *)(puVar7 + 5);
    local_c8 = puVar7[6];
    uStack_c0 = puVar7[7];
    local_b8 = puVar7[8];
    uStack_b0 = puVar7[9];
    local_a8 = puVar7[10];
    uStack_a0 = puVar7[0xb];
    local_98 = puVar7[0xc];
    local_90 = puVar7[0xd];
    local_88 = puVar7[0xe];
    local_78 = puVar7[0x10];
    local_70 = *(undefined1 *)(puVar7 + 0x11);
    local_188 = *(float *)(local_198[0] + 0x3d4);
    local_174 = *(float *)(local_198[0] + 1000);
    local_184 = local_188 * *(float *)(local_198[0] + 0x3e4);
    local_6f = *(undefined1 *)((long)puVar7 + 0x89);
    local_170 = *(float *)(local_198[0] + 0x3e4) * local_174;
    local_180 = *(float *)(local_198[0] + 0x3d8);
    local_68 = puVar7[0x12];
    local_168 = *(float *)(local_198[0] + 0x304) * local_180;
    local_160 = local_180 * *(float *)(local_198[0] + 0x30c);
    local_138 = *(undefined4 *)(local_198[0] + 0x2b4);
    local_110 = *(undefined8 *)(local_198[0] + 0x278);
    local_17c = *(undefined4 *)(local_198[0] + 0x2a8);
    local_164 = *(undefined4 *)(local_198[0] + 0x2b8);
    local_178 = *(undefined4 *)(local_198[0] + 0x2ac);
    local_128 = *(undefined4 *)(local_198[0] + 0x3f0);
    local_48 = *(undefined4 *)(*(long *)(local_198[0] + 0xb8) + 0x10);
    local_40 = &hkpWeldingUtility::m_sinCosTable;
    local_134 = local_164;
    uStack_124 = local_128;
    uStack_120 = local_128;
    uStack_11c = local_128;
    local_58 = this;
    if (0 < param_4) {
      pJVar9 = local_1b8;
      do {
        hkCpuPostCollideJob((hkpMtThreadStructure *)local_198,(hkJobQueue *)0x0,pJVar9);
        pJVar9 = pJVar9 + 0x30;
      } while (pJVar9 != local_1b8 + (ulong)(param_4 - 1) * 0x30 + 0x30);
      if (local_80 != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_80,0x200);
      }
    }
    if (local_1a8 != (long *)0x0) {
      hkpContinuousSimulation::processAgentNnEntries
                ((hkpContinuousSimulation *)this,param_1 + (long)(int)local_1a8[2] * 8,
                 (int)local_1a8[1] + *(int *)((long)local_1a8 + 0xc),param_5,*local_1a8,param_7);
    }
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar6 + 0x10) < (int)uVar8) ||
        (*(JobQueueEntry **)(phVar6 + 0x18) != local_1b8 + (int)uVar8)) ||
       (local_1b8 == *(JobQueueEntry **)(phVar6 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar6,local_1b8,uVar8);
    }
    else {
      *(JobQueueEntry **)(phVar6 + 0x18) = local_1b8;
    }
  }
  return;
}

