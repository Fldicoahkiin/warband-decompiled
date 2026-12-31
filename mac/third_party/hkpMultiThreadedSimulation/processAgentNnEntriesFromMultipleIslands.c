// hkpMultiThreadedSimulation::processAgentNnEntriesFromMultipleIslands(hkpAgentNnEntry**, int, hkpIslandsAgentEntriesInfo*, int, hkpProcessCollisionInput const&, hkpContinuousSimulation::CollisionQualityOverride)  macOS 0x1007cd350

void FUN_1007cd350(long param_1,long param_2,int param_3,long *param_4,int param_5,
                  undefined8 param_6,undefined4 param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long local_188 [2];
  undefined4 local_178;
  float local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined8 local_110;
  code *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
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
  undefined8 uStack_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined8 local_68;
  long local_58;
  long local_50;
  undefined4 local_48;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(long *)(param_1 + 0x168) == 0) || (param_3 <= *(int *)(*(long *)(param_1 + 0x10) + 0x164)))
  {
    if (0 < param_5) {
      param_4 = param_4 + 2;
      do {
        FUN_1007de2d0(param_1,param_2 + (long)(int)*param_4 * 8,
                      *(int *)((long)param_4 + -4) + (int)param_4[-1],param_6,param_4[-2],param_7);
        param_4 = param_4 + 4;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    goto LAB_1007cd7b1;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = param_5 * 0x30 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar3 + 0x10) < (int)uVar7) {
LAB_1007cd3d0:
    lVar4 = FUN_1008137f0(pvVar3);
  }
  else {
    lVar4 = *(long *)((long)pvVar3 + 0x18);
    uVar1 = lVar4 + (int)uVar7;
    if (*(ulong *)((long)pvVar3 + 0x20) < uVar1) goto LAB_1007cd3d0;
    *(ulong *)((long)pvVar3 + 0x18) = uVar1;
  }
  if (param_5 < 1) {
    plVar5 = (long *)0x0;
  }
  else {
    plVar8 = (long *)0x0;
    lVar9 = lVar4;
    iVar6 = param_5;
    do {
      plVar5 = param_4;
      if (*param_4 != *(long *)(*(long *)(param_1 + 0x10) + 0x30)) {
        FUN_1007cd7e0(param_1,param_2,param_6,param_4,param_7,lVar9);
        plVar5 = plVar8;
      }
      param_4 = param_4 + 4;
      lVar9 = lVar9 + 0x30;
      iVar6 = iVar6 + -1;
      plVar8 = plVar5;
    } while (iVar6 != 0);
  }
  FUN_1007f3930(*(undefined8 *)(param_1 + 0x168),1);
  local_100 = FUN_10075fc40;
  local_80 = 0;
  lVar9 = *(long *)(param_1 + 0x10);
  local_50 = lVar9 + 0x2a0;
  puVar2 = *(undefined8 **)(lVar9 + 0xb8);
  local_d8 = puVar2[4];
  local_e0 = puVar2[3];
  local_e8 = puVar2[2];
  local_f8 = *puVar2;
  local_f0 = puVar2[1];
  local_d0 = *(undefined4 *)(puVar2 + 5);
  local_c8 = puVar2[6];
  uStack_c0 = puVar2[7];
  local_b8 = puVar2[8];
  uStack_b0 = puVar2[9];
  local_a8 = puVar2[10];
  uStack_a0 = puVar2[0xb];
  local_98 = puVar2[0xc];
  uStack_90 = puVar2[0xd];
  local_88 = puVar2[0xe];
  local_78 = puVar2[0x10];
  local_70 = *(undefined1 *)(puVar2 + 0x11);
  local_6f = *(undefined1 *)((long)puVar2 + 0x89);
  local_68 = puVar2[0x12];
  local_110 = *(undefined8 *)(lVar9 + 0x278);
  local_178 = *(undefined4 *)(lVar9 + 0x3d4);
  local_174 = *(float *)(lVar9 + 0x3d4) * *(float *)(lVar9 + 0x3e4);
  local_170 = *(undefined4 *)(lVar9 + 0x3d8);
  local_164 = *(undefined4 *)(lVar9 + 1000);
  local_160 = *(float *)(lVar9 + 1000) * *(float *)(lVar9 + 0x3e4);
  local_128 = *(undefined4 *)(lVar9 + 0x2b4);
  local_124 = *(undefined4 *)(lVar9 + 0x2b8);
  local_158 = *(float *)(lVar9 + 0x304) * *(float *)(lVar9 + 0x3d8);
  local_154 = *(undefined4 *)(lVar9 + 0x2b8);
  local_150 = *(float *)(lVar9 + 0x30c) * *(float *)(lVar9 + 0x3d8);
  local_16c = *(undefined4 *)(lVar9 + 0x2a8);
  local_168 = *(undefined4 *)(lVar9 + 0x2ac);
  local_120 = *(undefined4 *)(lVar9 + 0x3f0);
  local_188[0] = *(long *)(param_1 + 0x10);
  local_48 = *(undefined4 *)(*(long *)(local_188[0] + 0xb8) + 0x10);
  local_40 = &DAT_103b8f800;
  local_58 = param_1;
  if (0 < param_5) {
    lVar9 = lVar4;
    do {
      FUN_1007b1fd0(local_188,0,lVar9);
      lVar9 = lVar9 + 0x30;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  if (local_80 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),local_80,0x200);
  }
  if (plVar5 != (long *)0x0) {
    FUN_1007de2d0(param_1,param_2 + (long)(int)plVar5[2] * 8,
                  *(int *)((long)plVar5 + 0xc) + (int)plVar5[1],param_6,*plVar5,param_7);
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar3);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar4;
  }
LAB_1007cd7b1:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

