// hkpSphereShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  macOS 0x1008a39b0

uint FUN_1008a39b0(long param_1,float *param_2,float *param_3,uint *param_4)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar2 = "TtrcSphereBundle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
  }
  uVar10 = *param_4;
  fVar1 = *(float *)(param_1 + 0x18);
  fVar36 = fVar1 * fVar1;
  fVar11 = param_2[0xc] - *param_2;
  fVar12 = param_2[0xd] - param_2[1];
  fVar13 = param_2[0xe] - param_2[2];
  fVar14 = param_2[0xf] - param_2[3];
  fVar15 = param_2[0x10] - param_2[4];
  fVar16 = param_2[0x11] - param_2[5];
  fVar17 = param_2[0x12] - param_2[6];
  fVar18 = param_2[0x13] - param_2[7];
  fVar19 = param_2[0x14] - param_2[8];
  fVar20 = param_2[0x15] - param_2[9];
  fVar21 = param_2[0x16] - param_2[10];
  fVar22 = param_2[0x17] - param_2[0xb];
  fVar31 = fVar19 * fVar19 + fVar15 * fVar15 + fVar11 * fVar11;
  fVar33 = fVar20 * fVar20 + fVar16 * fVar16 + fVar12 * fVar12;
  fVar34 = fVar21 * fVar21 + fVar17 * fVar17 + fVar13 * fVar13;
  fVar35 = fVar22 * fVar22 + fVar18 * fVar18 + fVar14 * fVar14;
  fVar15 = param_2[8] * fVar19 + param_2[4] * fVar15 + fVar11 * *param_2;
  fVar16 = param_2[9] * fVar20 + param_2[5] * fVar16 + fVar12 * param_2[1];
  fVar13 = param_2[10] * fVar21 + param_2[6] * fVar17 + fVar13 * param_2[2];
  fVar14 = param_2[0xb] * fVar22 + param_2[7] * fVar18 + fVar14 * param_2[3];
  fVar19 = fVar36 * fVar31 * 100.0;
  fVar20 = fVar36 * fVar33 * 100.0;
  fVar21 = fVar36 * fVar34 * 100.0;
  fVar22 = fVar36 * fVar35 * 100.0;
  fVar11 = fVar15 * fVar15;
  fVar17 = fVar16 * fVar16;
  fVar18 = fVar13 * fVar13;
  fVar12 = fVar14 * fVar14;
  if (fVar19 < fVar11) {
    fVar29 = -fVar15;
  }
  else {
    fVar29 = 0.0;
  }
  fVar30 = 0.0;
  if (fVar11 <= fVar19) {
    fVar30 = fVar11;
  }
  if (fVar20 < fVar17) {
    fVar40 = -fVar16;
  }
  else {
    fVar40 = 0.0;
  }
  fVar27 = 0.0;
  if (fVar17 <= fVar20) {
    fVar27 = fVar17;
  }
  if (fVar21 < fVar18) {
    fVar41 = -fVar13;
  }
  else {
    fVar41 = 0.0;
  }
  fVar28 = 0.0;
  if (fVar18 <= fVar21) {
    fVar28 = fVar18;
  }
  fVar9 = 0.0;
  if (fVar22 < fVar12) {
    fVar9 = -fVar14;
  }
  bVar4 = fVar12 <= fVar22;
  if (fVar22 < fVar12) {
    fVar12 = 0.0;
  }
  fVar22 = (float)((int)((int)fVar31 + 0x7f800000U ^ (uint)fVar31) >> 0x1f &
                  0x7f000000U - (int)fVar31);
  fVar22 = (2.0 - fVar31 * fVar22) * fVar22;
  fVar22 = (2.0 - fVar31 * fVar22) * fVar22;
  fVar22 = (2.0 - fVar31 * fVar22) * fVar22;
  fVar6 = (float)((int)((int)fVar33 + 0x7f800000U ^ (uint)fVar33) >> 0x1f &
                 0x7f000000U - (int)fVar33);
  fVar6 = (2.0 - fVar33 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar33 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar33 * fVar6) * fVar6;
  fVar7 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                 0x7f000000U - (int)fVar34);
  fVar7 = (2.0 - fVar34 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar34 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar34 * fVar7) * fVar7;
  fVar8 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                 0x7f000000U - (int)fVar35);
  fVar8 = (2.0 - fVar35 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar35 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar35 * fVar8) * fVar8;
  fVar37 = fVar29 * fVar22;
  fVar44 = 1.0 - fVar37;
  fVar24 = param_2[0xc] * fVar37 + *param_2 * fVar44;
  fVar32 = fVar40 * fVar6;
  fVar38 = fVar41 * fVar7;
  fVar45 = fVar9 * fVar8;
  fVar42 = 1.0 - fVar32;
  fVar43 = 1.0 - fVar38;
  fVar39 = 1.0 - fVar45;
  fVar25 = param_2[0xd] * fVar32 + param_2[1] * fVar42;
  _local_48 = CONCAT44(fVar25,fVar24);
  fVar26 = param_2[0xe] * fVar38 + param_2[2] * fVar43;
  fVar23 = param_2[0xf] * fVar45 + param_2[3] * fVar39;
  _fStack_40 = CONCAT44(fVar23,fVar26);
  local_58 = param_2[0x10] * fVar37 + param_2[4] * fVar44;
  fStack_54 = param_2[0x11] * fVar32 + param_2[5] * fVar42;
  fStack_50 = param_2[0x12] * fVar38 + param_2[6] * fVar43;
  fStack_4c = param_2[0x13] * fVar45 + param_2[7] * fVar39;
  fVar37 = fVar37 * param_2[0x14] + fVar44 * param_2[8];
  fVar32 = fVar32 * param_2[0x15] + fVar42 * param_2[9];
  _local_68 = CONCAT44(fVar32,fVar37);
  fVar38 = fVar38 * param_2[0x16] + fVar43 * param_2[10];
  fVar39 = fVar45 * param_2[0x17] + fVar39 * param_2[0xb];
  _fStack_60 = CONCAT44(fVar39,fVar38);
  fVar30 = fVar30 - ((fVar37 * fVar37 + local_58 * local_58 + fVar24 * fVar24) - fVar36) * fVar31;
  fVar27 = fVar27 - ((fVar32 * fVar32 + fStack_54 * fStack_54 + fVar25 * fVar25) - fVar36) * fVar33;
  fVar28 = fVar28 - ((fVar38 * fVar38 + fStack_50 * fStack_50 + fVar26 * fVar26) - fVar36) * fVar34;
  fVar12 = fVar12 - ((fVar39 * fVar39 + fStack_4c * fStack_4c + fVar23 * fVar23) - fVar36) * fVar35;
  local_78 = fVar30;
  local_74 = fVar27;
  local_70 = fVar28;
  local_6c = fVar12;
  FUN_1008a49d0(&local_88,&local_78);
  if (fVar30 <= 0.0) {
    local_88 = 0.0;
  }
  if (fVar27 <= 0.0) {
    local_84 = 0.0;
  }
  if (fVar28 <= 0.0) {
    local_80 = 0.0;
  }
  if (fVar12 <= 0.0) {
    local_7c = 0.0;
  }
  fVar26 = (fVar29 - (float)(~-(uint)(fVar19 < fVar11) & (uint)fVar15)) - local_88;
  fVar23 = (fVar40 - (float)(~-(uint)(fVar20 < fVar17) & (uint)fVar16)) - local_84;
  fVar24 = (fVar41 - (float)(~-(uint)(fVar21 < fVar18) & (uint)fVar13)) - local_80;
  fVar25 = (fVar9 - (float)(-(uint)bVar4 & (uint)fVar14)) - local_7c;
  fVar6 = fVar6 * fVar23;
  fVar7 = fVar7 * fVar24;
  fVar8 = fVar8 * fVar25;
  fVar11 = param_2[1];
  fVar13 = param_2[2];
  fVar14 = param_2[3];
  fVar15 = param_2[5];
  fVar16 = param_2[6];
  fVar17 = param_2[7];
  fVar18 = param_2[0xd];
  fVar19 = param_2[0xe];
  fVar20 = param_2[0xf];
  fVar9 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar9 = (2.0 - fVar1 * fVar9) * fVar9;
  fVar21 = param_2[0x11];
  fVar9 = (2.0 - fVar1 * fVar9) * fVar9;
  fVar36 = param_2[0x12];
  fVar29 = param_2[0x13];
  fVar9 = (2.0 - fVar1 * fVar9) * fVar9;
  fVar1 = param_2[0x15];
  fVar40 = param_2[0x16];
  fVar41 = param_2[0x17];
  uVar10 = ((uint)(0.0 <= fVar25) << 3 | (uint)(0.0 <= fVar26) | (uint)(0.0 <= fVar23) * 2 |
           (uint)(0.0 <= fVar24) << 2) &
           ((uint)(0.0 < fVar12) << 3 | (uint)(0.0 < fVar30) | (uint)(0.0 < fVar27) * 2 |
           (uint)(0.0 < fVar28) << 2) & uVar10 &
           ((uint)(fVar25 < fVar35 * param_3[0x40]) << 3 |
           (uint)(fVar24 < fVar34 * param_3[0x2c]) << 2 |
           (uint)(fVar23 < fVar33 * param_3[0x18]) * 2 | (uint)(fVar26 < param_3[4] * fVar31));
  fVar30 = 1.0 - fVar6;
  fVar34 = 1.0 - fVar7;
  fVar35 = 1.0 - fVar8;
  fVar12 = param_2[9];
  fVar31 = param_2[10];
  fVar33 = param_2[0xb];
  if ((uVar10 & 1) != 0) {
    fVar22 = fVar22 * fVar26;
    fVar32 = 1.0 - fVar22;
    fVar27 = param_2[0x14];
    fVar28 = param_2[0x10];
    fVar23 = param_2[0xc];
    fVar24 = param_2[8];
    fVar25 = param_2[4];
    fVar26 = *param_2;
    param_3[4] = fVar22;
    *param_3 = (fVar32 * fVar26 + fVar23 * fVar22) * fVar9;
    param_3[1] = (fVar25 * fVar32 + fVar28 * fVar22) * fVar9;
    param_3[2] = (fVar24 * fVar32 + fVar27 * fVar22) * fVar9;
    param_3[3] = 0.0;
    param_3[(long)(int)param_3[0x10] + 8] = -NAN;
  }
  if ((uVar10 & 2) != 0) {
    param_3[0x18] = fVar6;
    param_3[0x14] = (fVar11 * fVar30 + fVar18 * fVar6) * fVar9;
    param_3[0x15] = (fVar15 * fVar30 + fVar21 * fVar6) * fVar9;
    param_3[0x16] = (fVar30 * fVar12 + fVar1 * fVar6) * fVar9;
    param_3[0x17] = 0.0;
    param_3[(long)(int)param_3[0x24] + 0x1c] = -NAN;
  }
  if ((uVar10 & 4) != 0) {
    param_3[0x2c] = fVar7;
    param_3[0x28] = (fVar13 * fVar34 + fVar19 * fVar7) * fVar9;
    param_3[0x29] = (fVar16 * fVar34 + fVar36 * fVar7) * fVar9;
    param_3[0x2a] = (fVar34 * fVar31 + fVar40 * fVar7) * fVar9;
    param_3[0x2b] = 0.0;
    param_3[(long)(int)param_3[0x38] + 0x30] = -NAN;
  }
  if ((uVar10 & 8) != 0) {
    param_3[0x40] = fVar8;
    param_3[0x3c] = (fVar14 * fVar35 + fVar20 * fVar8) * fVar9;
    param_3[0x3d] = (fVar17 * fVar35 + fVar29 * fVar8) * fVar9;
    param_3[0x3e] = (fVar35 * fVar33 + fVar41 * fVar8) * fVar9;
    param_3[0x3f] = 0.0;
    param_3[(long)(int)param_3[0x4c] + 0x44] = -NAN;
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar2 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
  }
  return uVar10;
}

