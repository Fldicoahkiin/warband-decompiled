// hkpMultiThreadedSimulation::processAgentNnEntries(hkpAgentNnEntry**, int, hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&, hkpContinuousSimulation::CollisionQualityOverride)  Linux 0x1258f70

/* hkpMultiThreadedSimulation::processAgentNnEntries(hkpAgentNnEntry**, int,
   hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&,
   hkpContinuousSimulation::CollisionQualityOverride) */

void __thiscall
hkpMultiThreadedSimulation::processAgentNnEntries
          (hkpMultiThreadedSimulation *this,undefined8 param_1,undefined8 param_3_00,
          undefined8 param_3,undefined8 *param_4,undefined4 param_6)

{
  undefined8 uVar1;
  hkLifoAllocator *phVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *extraout_RAX;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  void *local_1e8;
  long local_1d8 [2];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_150;
  code *local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined8 local_a8;
  hkpMultiThreadedSimulation *local_98;
  long local_90;
  undefined4 local_88;
  undefined4 *local_80;
  JobQueueEntry local_78 [16];
  undefined8 local_68;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  uVar1 = *param_4;
  if ((*(long *)(this + 0x138) == 0) ||
     ((int)param_3_00 <= *(int *)(*(long *)(this + 0x10) + 0x164))) {
    hkpContinuousSimulation::processAgentNnEntries
              ((hkpContinuousSimulation *)this,param_1,param_3_00,param_3,uVar1,param_6);
  }
  else {
    uVar5 = (int)param_3_00 * 8 + 0x7fU & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_1e8 = *(void **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
       (uVar4 = (long)local_1e8 + (long)(int)uVar5, *(ulong *)(phVar2 + 0x20) < uVar4)) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar5);
      local_1e8 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar2 + 0x18) = uVar4;
    }
    processAgentNnEntries_oneInfo(this,param_1,param_3,param_4,param_6,local_78);
    hkJobQueue::processAllJobs(*(hkJobQueue **)(this + 0x138),true);
    local_c0 = 0;
    local_140 = hkpBeginConstraints;
    local_1d8[0] = *(long *)(this + 0x10);
    local_90 = local_1d8[0] + 0x2a0;
    puVar3 = *(undefined8 **)(local_1d8[0] + 0xb8);
    local_138 = *puVar3;
    local_130 = *(undefined4 *)(puVar3 + 1);
    local_12c = *(undefined4 *)((long)puVar3 + 0xc);
    local_128 = *(undefined4 *)(puVar3 + 2);
    local_120 = puVar3[3];
    local_118 = puVar3[4];
    local_110 = *(undefined4 *)(puVar3 + 5);
    local_108 = puVar3[6];
    uStack_100 = puVar3[7];
    local_f8 = puVar3[8];
    uStack_f0 = puVar3[9];
    local_e8 = puVar3[10];
    uStack_e0 = puVar3[0xb];
    local_d8 = puVar3[0xc];
    local_d0 = puVar3[0xd];
    local_c8 = puVar3[0xe];
    local_b8 = puVar3[0x10];
    local_1c8 = *(float *)(local_1d8[0] + 0x3d4);
    local_1b4 = *(float *)(local_1d8[0] + 1000);
    local_1c4 = local_1c8 * *(float *)(local_1d8[0] + 0x3e4);
    local_b0 = *(undefined1 *)(puVar3 + 0x11);
    local_1b0 = *(float *)(local_1d8[0] + 0x3e4) * local_1b4;
    local_1c0 = *(float *)(local_1d8[0] + 0x3d8);
    local_af = *(undefined1 *)((long)puVar3 + 0x89);
    local_1a8 = *(float *)(local_1d8[0] + 0x304) * local_1c0;
    local_1a0 = local_1c0 * *(float *)(local_1d8[0] + 0x30c);
    local_178 = *(undefined4 *)(local_1d8[0] + 0x2b4);
    local_a8 = puVar3[0x12];
    local_1bc = *(undefined4 *)(local_1d8[0] + 0x2a8);
    local_1a4 = *(undefined4 *)(local_1d8[0] + 0x2b8);
    local_1b8 = *(undefined4 *)(local_1d8[0] + 0x2ac);
    local_150 = *(undefined8 *)(local_1d8[0] + 0x278);
    local_168 = *(undefined4 *)(local_1d8[0] + 0x3f0);
    local_88 = *(undefined4 *)(*(long *)(local_1d8[0] + 0xb8) + 0x10);
    local_80 = &hkpWeldingUtility::m_sinCosTable;
    local_174 = local_1a4;
    uStack_164 = local_168;
    uStack_160 = local_168;
    uStack_15c = local_168;
    local_98 = this;
    local_68 = uVar1;
    hkCpuPostCollideJob((hkpMtThreadStructure *)local_1d8,(hkJobQueue *)0x0,local_78);
    if (local_c0 != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_c0,0x200);
    }
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
        (*(long *)(phVar2 + 0x18) != (long)local_1e8 + (long)(int)uVar5)) ||
       (local_1e8 == *(void **)(phVar2 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar2,local_1e8,uVar5);
    }
    else {
      *(void **)(phVar2 + 0x18) = local_1e8;
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

