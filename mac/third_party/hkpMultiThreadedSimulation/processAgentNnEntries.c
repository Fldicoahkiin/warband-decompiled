// hkpMultiThreadedSimulation::processAgentNnEntries(hkpAgentNnEntry**, int, hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&, hkpContinuousSimulation::CollisionQualityOverride)  macOS 0x1007cc810

void FUN_1007cc810(long param_1,undefined8 param_2,int param_3,undefined8 param_4,
                  undefined8 *param_5,undefined4 param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  uint uVar6;
  long local_1c8;
  long local_1b8 [2];
  undefined4 local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_188;
  undefined4 local_184;
  float local_180;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined8 local_140;
  code *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined8 local_98;
  long local_88;
  long local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = *param_5;
  if ((*(long *)(param_1 + 0x168) == 0) || (param_3 <= *(int *)(*(long *)(param_1 + 0x10) + 0x164)))
  {
    FUN_1007de2d0(param_1,param_2,param_3,param_4,uVar2,param_6);
    goto LAB_1007ccb9a;
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = param_3 * 8 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar5 + 0x10) < (int)uVar6) {
LAB_1007cc895:
    local_1c8 = FUN_1008137f0(pvVar5);
  }
  else {
    local_1c8 = *(long *)((long)pvVar5 + 0x18);
    uVar1 = local_1c8 + (int)uVar6;
    if (*(ulong *)((long)pvVar5 + 0x20) < uVar1) goto LAB_1007cc895;
    *(ulong *)((long)pvVar5 + 0x18) = uVar1;
  }
  FUN_1007cd7e0(param_1,param_2,param_4,param_5,param_6);
  FUN_1007f3930(*(undefined8 *)(param_1 + 0x168),1);
  local_130 = FUN_10075fc40;
  local_b0 = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  local_80 = lVar3 + 0x2a0;
  puVar4 = *(undefined8 **)(lVar3 + 0xb8);
  local_108 = puVar4[4];
  local_110 = puVar4[3];
  local_118 = puVar4[2];
  local_128 = *puVar4;
  local_120 = puVar4[1];
  local_100 = *(undefined4 *)(puVar4 + 5);
  local_f8 = puVar4[6];
  uStack_f0 = puVar4[7];
  local_e8 = puVar4[8];
  uStack_e0 = puVar4[9];
  local_d8 = puVar4[10];
  uStack_d0 = puVar4[0xb];
  local_c8 = puVar4[0xc];
  uStack_c0 = puVar4[0xd];
  local_b8 = puVar4[0xe];
  local_a8 = puVar4[0x10];
  local_a0 = *(undefined1 *)(puVar4 + 0x11);
  local_9f = *(undefined1 *)((long)puVar4 + 0x89);
  local_98 = puVar4[0x12];
  local_140 = *(undefined8 *)(lVar3 + 0x278);
  local_1a8 = *(undefined4 *)(lVar3 + 0x3d4);
  local_1a4 = *(float *)(lVar3 + 0x3d4) * *(float *)(lVar3 + 0x3e4);
  local_1a0 = *(undefined4 *)(lVar3 + 0x3d8);
  local_194 = *(undefined4 *)(lVar3 + 1000);
  local_190 = *(float *)(lVar3 + 1000) * *(float *)(lVar3 + 0x3e4);
  local_158 = *(undefined4 *)(lVar3 + 0x2b4);
  local_154 = *(undefined4 *)(lVar3 + 0x2b8);
  local_188 = *(float *)(lVar3 + 0x304) * *(float *)(lVar3 + 0x3d8);
  local_184 = *(undefined4 *)(lVar3 + 0x2b8);
  local_180 = *(float *)(lVar3 + 0x30c) * *(float *)(lVar3 + 0x3d8);
  local_19c = *(undefined4 *)(lVar3 + 0x2a8);
  local_198 = *(undefined4 *)(lVar3 + 0x2ac);
  local_150 = *(undefined4 *)(lVar3 + 0x3f0);
  local_1b8[0] = *(long *)(param_1 + 0x10);
  local_78 = *(undefined4 *)(*(long *)(local_1b8[0] + 0xb8) + 0x10);
  local_70 = &DAT_103b8f800;
  local_88 = param_1;
  local_58 = uVar2;
  FUN_1007b1fd0(local_1b8,0,local_68);
  if (local_b0 != 0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
              (*(long **)((long)pvVar5 + 0x58),local_b0,0x200);
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar6) ||
      ((int)uVar6 + local_1c8 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == local_1c8)) {
    FUN_100813ba0(pvVar5);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = local_1c8;
  }
LAB_1007ccb9a:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

