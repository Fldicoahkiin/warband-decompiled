// hkpBoxBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x10087a0f0

void FUN_10087a0f0(long *param_1,long *param_2,long param_3,long *param_4)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  long *local_188;
  long *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  long local_160;
  long local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  long local_38;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar15 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar2 = "TtBoxBox";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar15 + 8) = puVar2 + 2;
  }
  lVar3 = *param_1;
  lVar4 = *param_2;
  fVar17 = *(float *)(lVar3 + 0x18);
  fVar16 = *(float *)(lVar4 + 0x18);
  fVar21 = *(float *)(lVar3 + 0x20) + fVar17;
  fVar22 = *(float *)(lVar3 + 0x24) + fVar17;
  fVar23 = *(float *)(lVar3 + 0x28) + fVar17;
  fVar17 = fVar17 + *(float *)(lVar3 + 0x2c);
  fVar18 = *(float *)(lVar4 + 0x20) + fVar16;
  fVar19 = *(float *)(lVar4 + 0x24) + fVar16;
  fVar20 = *(float *)(lVar4 + 0x28) + fVar16;
  fVar16 = fVar16 + *(float *)(lVar4 + 0x2c);
  fVar1 = *(float *)(param_3 + 0x10);
  FUN_100804800((float *)&local_1c8,(float *)param_1[2],(float *)param_2[2]);
  local_160 = param_1[2];
  local_158 = param_2[2];
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_118 = local_198;
  uStack_110 = uStack_190;
  local_128 = local_1a8;
  uVar10 = local_128;
  uStack_120 = uStack_1a0;
  uVar11 = uStack_120;
  local_138 = local_1b8;
  uVar8 = local_138;
  uStack_130 = uStack_1b0;
  uVar9 = uStack_130;
  local_148 = local_1c8;
  uVar5 = local_148;
  uStack_140 = uStack_1c0;
  uVar7 = uStack_140;
  local_b8 = 0x3c23d70a;
  uStack_dc = 0x7f7fffee;
  local_d8 = fVar21 + fVar1;
  local_d4 = fVar22 + fVar1;
  local_d0 = fVar23 + fVar1;
  local_cc = fVar17 + 3.40282e+38;
  local_c8 = fVar18 + fVar1;
  local_c4 = fVar19 + fVar1;
  local_c0 = fVar20 + fVar1;
  local_bc = fVar16 + 3.40282e+38;
  local_a8 = local_198;
  uVar12 = local_a8;
  uStack_a0 = uStack_190;
  uVar13 = uStack_a0;
  local_a8._0_4_ = (float)local_198;
  local_a8._4_4_ = (float)((ulong)local_198 >> 0x20);
  local_148._0_4_ = (float)local_1c8;
  local_148._4_4_ = (float)((ulong)local_1c8 >> 0x20);
  uStack_a0._0_4_ = (float)uStack_190;
  uStack_140._0_4_ = (float)uStack_1c0;
  local_98 = (float)uStack_140 * (float)uStack_a0 +
             local_148._4_4_ * local_a8._4_4_ + (float)local_148 * (float)local_a8;
  local_138._0_4_ = (float)local_1b8;
  local_138._4_4_ = (float)((ulong)local_1b8 >> 0x20);
  uStack_130._0_4_ = (float)uStack_1b0;
  local_94 = (float)uStack_130 * (float)uStack_a0 +
             local_138._4_4_ * local_a8._4_4_ + (float)local_138 * (float)local_a8;
  local_128._0_4_ = (float)local_1a8;
  local_128._4_4_ = (float)((ulong)local_1a8 >> 0x20);
  uStack_120._0_4_ = (float)uStack_1a0;
  local_90 = (float)uStack_a0 * (float)uStack_120 +
             local_a8._4_4_ * local_128._4_4_ + (float)local_a8 * (float)local_128;
  local_188 = param_1;
  local_180 = param_2;
  local_148 = uVar5;
  uStack_140 = uVar7;
  local_138 = uVar8;
  uStack_130 = uVar9;
  local_128 = uVar10;
  uStack_120 = uVar11;
  local_108 = fVar21;
  local_104 = fVar22;
  local_100 = fVar23;
  local_fc = fVar17;
  local_f8 = fVar18;
  local_f4 = fVar19;
  local_f0 = fVar20;
  local_ec = fVar16;
  local_e8 = fVar1;
  fStack_e4 = fVar1;
  fStack_e0 = fVar1;
  local_a8 = uVar12;
  uStack_a0 = uVar13;
  local_8c = local_90;
  iVar14 = FUN_1008895b0(&local_188,&local_e8);
  if (iVar14 == 0) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar15 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar15 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar15 + 0x18)) {
    *puVar2 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar15 + 8) = puVar2 + 2;
  }
  if (*(long *)puVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

