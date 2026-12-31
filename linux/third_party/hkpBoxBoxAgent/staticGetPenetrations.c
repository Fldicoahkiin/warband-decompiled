// hkpBoxBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11e8460

/* hkpBoxBoxAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpBoxBoxAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  hkpCdBody *local_178;
  hkpCdBody *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtBoxBox";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_2;
  lVar4 = *(long *)param_1;
  fVar17 = *(float *)(lVar2 + 0x18);
  fVar21 = *(float *)(lVar4 + 0x18);
  fVar18 = *(float *)(lVar4 + 0x20) + fVar21;
  fVar19 = *(float *)(lVar4 + 0x24) + fVar21;
  fVar20 = *(float *)(lVar4 + 0x28) + fVar21;
  fVar21 = *(float *)(lVar4 + 0x2c) + fVar21;
  fVar1 = *(float *)(param_3 + 0x10);
  fVar14 = *(float *)(lVar2 + 0x20) + fVar17;
  fVar15 = *(float *)(lVar2 + 0x24) + fVar17;
  fVar16 = *(float *)(lVar2 + 0x28) + fVar17;
  fVar17 = *(float *)(lVar2 + 0x2c) + fVar17;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_1b8,*(hkTransformf **)(param_1 + 0x10),
             *(hkTransformf **)(param_2 + 0x10));
  local_148 = *(undefined8 *)(param_2 + 0x10);
  local_150 = *(undefined8 *)(param_1 + 0x10);
  local_168 = 0;
  local_a8 = 0x3c23d70a;
  uStack_a4 = 0x3c23d70a;
  uStack_a0 = 0x3c23d70a;
  uStack_9c = 0x3c23d70a;
  local_138 = local_1b8;
  uVar5 = local_138;
  local_160 = 0;
  local_158 = 0;
  uStack_130 = local_1b0;
  uVar6 = uStack_130;
  local_128 = local_1a8;
  uVar7 = local_128;
  uStack_120 = local_1a0;
  uVar8 = uStack_120;
  local_118 = local_198;
  uVar9 = local_118;
  uStack_110 = local_190;
  uVar10 = uStack_110;
  local_108 = local_188;
  uVar11 = local_108;
  uStack_100 = local_180;
  uVar12 = uStack_100;
  local_c8 = fVar18 + fVar1;
  fStack_c4 = fVar19 + fVar1;
  fStack_c0 = fVar20 + fVar1;
  fStack_bc = fVar21 + (float)0x7f7fffee;
  uStack_cc = 0x7f7fffee;
  local_b8 = fVar1 + fVar14;
  fStack_b4 = fVar1 + fVar15;
  fStack_b0 = fVar1 + fVar16;
  fStack_ac = fVar17 + (float)0x7f7fffee;
  local_128._0_4_ = (float)local_1a8;
  local_128._4_4_ = (float)((ulong)local_1a8 >> 0x20);
  uStack_120._0_4_ = (float)local_1a0;
  local_108._0_4_ = (float)local_188;
  local_108._4_4_ = (float)((ulong)local_188 >> 0x20);
  uStack_100._0_4_ = (float)local_180;
  uStack_100._4_4_ = (undefined4)((ulong)local_180 >> 0x20);
  local_138._0_4_ = (float)local_1b8;
  local_138._4_4_ = (float)((ulong)local_1b8 >> 0x20);
  uStack_130._0_4_ = (float)local_1b0;
  local_118._0_4_ = (float)local_198;
  local_118._4_4_ = (float)((ulong)local_198 >> 0x20);
  uStack_110._0_4_ = (float)local_190;
  uStack_110._4_4_ = (float)((ulong)local_190 >> 0x20);
  local_98 = (float)local_108;
  fStack_94 = local_108._4_4_;
  fStack_90 = (float)uStack_100;
  uStack_8c = uStack_100._4_4_;
  local_88 = (float)local_108 * (float)local_138 + local_138._4_4_ * local_108._4_4_ +
             (float)uStack_130 * (float)uStack_100;
  fStack_84 = (float)local_108 * (float)local_128 + local_128._4_4_ * local_108._4_4_ +
              (float)uStack_120 * (float)uStack_100;
  fStack_80 = (float)local_108 * (float)local_118 + local_118._4_4_ * local_108._4_4_ +
              (float)uStack_110 * (float)uStack_100;
  fStack_7c = (float)local_108 * local_118._4_4_ + uStack_110._4_4_ * local_108._4_4_ +
              uStack_110._4_4_ * (float)uStack_100;
  local_178 = param_1;
  local_170 = param_2;
  local_138 = uVar5;
  uStack_130 = uVar6;
  local_128 = uVar7;
  uStack_120 = uVar8;
  local_118 = uVar9;
  uStack_110 = uVar10;
  local_108 = uVar11;
  uStack_100 = uVar12;
  local_f8 = fVar18;
  fStack_f4 = fVar19;
  fStack_f0 = fVar20;
  fStack_ec = fVar21;
  local_e8 = fVar14;
  fStack_e4 = fVar15;
  fStack_e0 = fVar16;
  fStack_dc = fVar17;
  local_d8 = fVar1;
  fStack_d4 = fVar1;
  fStack_d0 = fVar1;
  iVar13 = hkpBoxBoxCollisionDetection::checkIntersection
                     ((hkpBoxBoxCollisionDetection *)&local_178,(hkVector4f *)&local_d8);
  if (iVar13 == 0) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

