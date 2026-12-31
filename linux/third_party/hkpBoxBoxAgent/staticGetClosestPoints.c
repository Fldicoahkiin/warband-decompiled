// hkpBoxBoxAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x11e89b0

/* hkpBoxBoxAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void hkpBoxBoxAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 *in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  hkpCdBody *local_188;
  hkpCdBody *local_180;
  hkpCdBody *local_178;
  hkpCdBody *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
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
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtBoxBox";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_1;
  lVar4 = *(long *)param_2;
  fVar14 = *(float *)(lVar2 + 0x18);
  fVar11 = *(float *)(lVar2 + 0x20) + fVar14;
  fVar12 = *(float *)(lVar2 + 0x24) + fVar14;
  fVar13 = *(float *)(lVar2 + 0x28) + fVar14;
  fVar14 = *(float *)(lVar2 + 0x2c) + fVar14;
  fVar10 = *(float *)(lVar4 + 0x18);
  fVar7 = *(float *)(lVar4 + 0x20) + fVar10;
  fVar8 = *(float *)(lVar4 + 0x24) + fVar10;
  fVar9 = *(float *)(lVar4 + 0x28) + fVar10;
  fVar10 = *(float *)(lVar4 + 0x2c) + fVar10;
  fVar1 = *(float *)(param_3 + 0x10);
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_1f8,*(hkTransformf **)(param_1 + 0x10),
             *(hkTransformf **)(param_2 + 0x10));
  local_148 = *(undefined8 *)(param_2 + 0x10);
  local_150 = *(undefined8 *)(param_1 + 0x10);
  local_a8 = 0x3c23d70a;
  uStack_a4 = 0x3c23d70a;
  uStack_a0 = 0x3c23d70a;
  uStack_9c = 0x3c23d70a;
  local_138 = local_1f8;
  local_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_130 = local_1f0;
  local_128 = local_1e8;
  local_120 = local_1e0;
  local_118 = local_1d8;
  local_110 = local_1d0;
  local_108 = local_1c8;
  local_100 = local_1c0;
  local_c8 = fVar11 + fVar1;
  fStack_c4 = fVar12 + fVar1;
  fStack_c0 = fVar13 + fVar1;
  fStack_bc = fVar14 + (float)0x7f7fffee;
  uStack_cc = 0x7f7fffee;
  local_b8 = fVar1 + fVar7;
  fStack_b4 = fVar1 + fVar8;
  fStack_b0 = fVar1 + fVar9;
  fStack_ac = fVar10 + (float)0x7f7fffee;
  local_178 = param_1;
  local_170 = param_2;
  local_f8 = fVar11;
  fStack_f4 = fVar12;
  fStack_f0 = fVar13;
  fStack_ec = fVar14;
  local_e8 = fVar7;
  fStack_e4 = fVar8;
  fStack_e0 = fVar9;
  fStack_dc = fVar10;
  local_d8 = fVar1;
  fStack_d4 = fVar1;
  fStack_d0 = fVar1;
  cVar6 = hkpBoxBoxCollisionDetection::calculateClosestPoint
                    ((hkpBoxBoxCollisionDetection *)&local_178,(hkContactPoint *)&local_218);
  if (cVar6 != '\0') {
    local_198 = local_208;
    uStack_194 = uStack_204;
    uStack_190 = uStack_200;
    uStack_18c = uStack_1fc;
    local_1b8 = local_218;
    local_1b0 = local_210;
    local_188 = param_1;
    local_180 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_1b8);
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

