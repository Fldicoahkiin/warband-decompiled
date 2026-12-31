// _hkPoweredChain_BuildConstraintMatrixAndLuDecomposition  Linux 0x140e750

void hkPoweredChain_BuildConstraintMatrixAndLuDecomposition
               (int param_1,float *param_2,long param_3,float *param_4,float *param_5,uint *param_6,
               long param_7,long param_8)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  long lVar30;
  float *pfVar31;
  long lVar32;
  float *pfVar33;
  float *pfVar34;
  long lVar35;
  long lVar36;
  float *pfVar37;
  long lVar38;
  long lVar39;
  float *pfVar40;
  bool bVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float *local_2e0;
  long local_2d8;
  long local_2b8;
  long local_2b0;
  float *local_2a8;
  uint *local_278;
  int local_270;
  int local_26c;
  long local_268;
  long local_260;
  undefined8 *local_230;
  float *local_228;
  float *local_220;
  undefined8 *local_218;
  float *local_210;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_100 = &local_f8;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  if (0 < param_1) {
    pfVar31 = param_5 + 4;
    local_1c8 = (undefined8 *)(param_8 + 0x300);
    local_218 = (undefined8 *)(param_8 + 0x310);
    pfVar27 = param_4 + 8;
    local_1e8 = (undefined8 *)(param_8 + 800);
    local_230 = (undefined8 *)(param_8 + 0x390);
    local_208 = (undefined8 *)(param_8 + 0x3a0);
    local_1f8 = (undefined8 *)(param_8 + 0x330);
    local_200 = (undefined8 *)(param_8 + 0x3b0);
    local_1f0 = (undefined8 *)(param_8 + 0x340);
    local_1e0 = (undefined8 *)(param_8 + 0x350);
    local_1d8 = (undefined8 *)(param_8 + 0x360);
    local_1d0 = (undefined8 *)(param_8 + 0x370);
    local_1c0 = (undefined8 *)(param_8 + 0x380);
    local_268 = 0;
    local_260 = 0;
    local_26c = 0;
    lVar32 = 0;
    local_2e0 = param_5;
    local_2a8 = param_4;
    local_278 = param_6;
    local_228 = param_4 + 4;
    local_220 = pfVar27;
    local_210 = pfVar31;
    do {
      local_2d8 = 0;
      local_270 = 0;
      local_2b0 = local_268;
      lVar39 = param_7 + (ulong)*local_278;
      local_2b8 = local_260;
      lVar38 = param_7 + (ulong)local_278[1];
      pfVar37 = local_2e0;
      pfVar40 = local_2a8;
      do {
        lVar30 = param_8 + lVar32 + 0x2d0 + local_2d8;
        lVar36 = param_8 + lVar32 + 0x240 + local_2d8;
        pfVar34 = (float *)(lVar36 + (long)local_270 * 4);
        pfVar33 = (float *)((long)local_270 * 4 + lVar30);
        pfVar28 = pfVar40;
        pfVar29 = pfVar37;
        iVar26 = local_270;
        do {
          pfVar1 = (float *)((long)local_2a8 + (long)pfVar40 + (local_260 - (long)param_4) + 0x10);
          pfVar2 = (float *)((long)local_2a8 + (long)pfVar40 + (local_260 - (long)param_4) + 0x20);
          pfVar3 = (float *)((long)pfVar40 + (long)pfVar28 + (local_2b8 - (long)param_4) + 0x10);
          fVar42 = *(float *)(lVar39 + 0x3c);
          pfVar4 = (float *)((long)pfVar40 + (long)pfVar28 + (local_2b8 - (long)param_4) + 0x20);
          lVar35 = (long)iVar26;
          iVar26 = iVar26 + 1;
          fVar7 = *(float *)(lVar38 + 0x3c);
          fVar8 = *pfVar28;
          pfVar9 = pfVar28 + 1;
          pfVar10 = pfVar28 + 2;
          pfVar28 = pfVar28 + 0xc;
          fVar42 = pfVar1[2] * pfVar3[2] * *(float *)(lVar39 + 0x38) +
                   pfVar2[2] * pfVar4[2] * *(float *)(lVar38 + 0x38) +
                   (fVar7 + fVar42) * pfVar40[2] * *pfVar10 +
                   pfVar1[1] * pfVar3[1] * *(float *)(lVar39 + 0x34) +
                   pfVar2[1] * pfVar4[1] * *(float *)(lVar38 + 0x34) +
                   (fVar7 + fVar42) * pfVar40[1] * *pfVar9 +
                   *pfVar1 * *pfVar3 * *(float *)(lVar39 + 0x30) +
                   *pfVar2 * *pfVar4 * *(float *)(lVar38 + 0x30) +
                   (fVar7 + fVar42) * *pfVar40 * fVar8;
          *pfVar34 = fVar42;
          pfVar34 = pfVar34 + 4;
          *(float *)(lVar36 + lVar35 * 4) = fVar42;
          pfVar1 = (float *)((long)local_2e0 + (long)pfVar37 + (local_268 - (long)param_5) + 0x10);
          pfVar2 = (float *)((long)pfVar37 + (long)pfVar29 + (local_2b0 - (long)param_5) + 0x10);
          fVar42 = pfVar37[2] * pfVar29[2] * *(float *)(lVar39 + 0x38) +
                   pfVar1[2] * pfVar2[2] * *(float *)(lVar38 + 0x38) +
                   pfVar37[1] * pfVar29[1] * *(float *)(lVar39 + 0x34) +
                   pfVar1[1] * pfVar2[1] * *(float *)(lVar38 + 0x34) +
                   *pfVar37 * *pfVar29 * *(float *)(lVar39 + 0x30) +
                   *pfVar1 * *pfVar2 * *(float *)(lVar38 + 0x30);
          *pfVar33 = fVar42;
          pfVar33 = pfVar33 + 4;
          *(float *)(lVar30 + lVar35 * 4) = fVar42;
          pfVar29 = pfVar29 + 8;
        } while (iVar26 < 3);
        local_270 = local_270 + 1;
        pfVar40 = pfVar40 + 0xc;
        pfVar37 = pfVar37 + 8;
        local_2d8 = local_2d8 + 0x10;
        local_2b8 = local_2b8 + -0x30;
        local_2b0 = local_2b0 + -0x20;
      } while (local_270 != 3);
      pfVar37 = (float *)(param_8 + 0x240 + lVar32);
      fVar8 = pfVar37[1];
      fVar11 = pfVar37[2];
      fVar12 = pfVar37[3];
      puVar5 = (undefined4 *)(param_8 + 0x250 + lVar32);
      uVar13 = *puVar5;
      fVar14 = (float)puVar5[1];
      uVar15 = puVar5[2];
      uVar16 = puVar5[3];
      puVar5 = (undefined4 *)(param_8 + 0x260 + lVar32);
      uVar17 = *puVar5;
      uVar18 = puVar5[1];
      fVar19 = (float)puVar5[2];
      uVar20 = puVar5[3];
      fVar42 = param_2[1];
      fVar7 = *param_2;
      pfVar40 = (float *)(param_8 + 0x240 + lVar32);
      *pfVar40 = fVar42 * *pfVar37 + fVar7;
      pfVar40[1] = fVar8;
      pfVar40[2] = fVar11;
      pfVar40[3] = fVar12;
      puVar5 = (undefined4 *)(param_8 + 0x250 + lVar32);
      *puVar5 = uVar13;
      puVar5[1] = fVar42 * fVar14 + fVar7;
      puVar5[2] = uVar15;
      puVar5[3] = uVar16;
      puVar5 = (undefined4 *)(param_8 + 0x260 + lVar32);
      *puVar5 = uVar17;
      puVar5[1] = uVar18;
      puVar5[2] = fVar42 * fVar19 + fVar7;
      puVar5[3] = uVar20;
      puVar5 = (undefined4 *)(param_8 + 0x2e0 + lVar32);
      uVar13 = *puVar5;
      fVar8 = (float)puVar5[1];
      uVar15 = puVar5[2];
      uVar16 = puVar5[3];
      fVar42 = param_2[2];
      pfVar37 = (float *)(param_8 + 0x2d0 + lVar32);
      fVar11 = pfVar37[1];
      fVar12 = pfVar37[2];
      fVar14 = pfVar37[3];
      puVar5 = (undefined4 *)(param_8 + 0x2f0 + lVar32);
      uVar17 = *puVar5;
      uVar18 = puVar5[1];
      fVar19 = (float)puVar5[2];
      uVar20 = puVar5[3];
      fVar7 = param_2[3];
      pfVar40 = (float *)(param_8 + 0x2d0 + lVar32);
      *pfVar40 = fVar7 * *pfVar37 + fVar42;
      pfVar40[1] = fVar11;
      pfVar40[2] = fVar12;
      pfVar40[3] = fVar14;
      puVar5 = (undefined4 *)(param_8 + 0x2e0 + lVar32);
      *puVar5 = uVar13;
      puVar5[1] = fVar7 * fVar8 + fVar42;
      puVar5[2] = uVar15;
      puVar5[3] = uVar16;
      puVar5 = (undefined4 *)(param_8 + 0x2f0 + lVar32);
      *puVar5 = uVar17;
      puVar5[1] = uVar18;
      puVar5[2] = fVar7 * fVar19 + fVar42;
      puVar5[3] = uVar20;
      pfVar37 = (float *)((long)local_228 + (-0x10 - (long)param_4) + (long)(param_4 + 4));
      fVar42 = *pfVar37;
      fVar7 = pfVar37[1];
      fVar8 = pfVar37[2];
      fVar11 = *(float *)(lVar39 + 0x30);
      fVar12 = *(float *)(lVar39 + 0x34);
      fVar14 = *(float *)(lVar39 + 0x38);
      fVar19 = *(float *)(lVar38 + 0x30);
      fVar21 = *(float *)(lVar38 + 0x34);
      fVar22 = *(float *)(lVar38 + 0x38);
      pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
      fVar23 = *pfVar37;
      fVar24 = pfVar37[1];
      fVar25 = pfVar37[2];
      fVar46 = fVar8 * local_2e0[0x12] * fVar14 + fVar25 * local_210[0x12] * fVar22 +
               fVar7 * local_2e0[0x11] * fVar12 + fVar24 * local_210[0x11] * fVar21 +
               fVar42 * local_2e0[0x10] * fVar11 + fVar23 * local_210[0x10] * fVar19;
      pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
      fVar43 = fVar8 * local_2e0[10] * fVar14 + fVar25 * local_210[10] * fVar22 +
               fVar7 * local_2e0[9] * fVar12 + fVar24 * local_210[9] * fVar21 +
               fVar42 * local_2e0[8] * fVar11 + fVar23 * local_210[8] * fVar19;
      fVar48 = fVar8 * local_2e0[2] * fVar14 + fVar25 * pfVar37[2] * fVar22 +
               fVar7 * local_2e0[1] * fVar12 + fVar24 * pfVar37[1] * fVar21 +
               fVar42 * *local_2e0 * fVar11 + fVar23 * *pfVar37 * fVar19;
      pfVar37 = (float *)(param_8 + 0x2a0 + lVar32);
      *pfVar37 = fVar48;
      pfVar37[1] = fVar43;
      pfVar37[2] = fVar46;
      pfVar37[3] = (float)0;
      fVar42 = *(float *)(lVar39 + 0x30);
      fVar7 = *(float *)(lVar39 + 0x34);
      fVar8 = *(float *)(lVar39 + 0x38);
      fVar11 = local_220[0xc];
      fVar12 = local_220[0xd];
      fVar14 = local_220[0xe];
      fVar19 = local_228[0xc];
      fVar21 = local_228[0xd];
      fVar22 = local_228[0xe];
      fVar23 = *(float *)(lVar38 + 0x30);
      fVar24 = *(float *)(lVar38 + 0x34);
      fVar25 = *(float *)(lVar38 + 0x38);
      fVar49 = local_2e0[0x12] * fVar22 * fVar8 + fVar14 * local_210[0x12] * fVar25 +
               local_2e0[0x11] * fVar21 * fVar7 + fVar12 * local_210[0x11] * fVar24 +
               local_2e0[0x10] * fVar19 * fVar42 + fVar11 * local_210[0x10] * fVar23;
      pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
      fVar44 = fVar22 * local_2e0[10] * fVar8 + fVar14 * local_210[10] * fVar25 +
               fVar21 * local_2e0[9] * fVar7 + fVar12 * local_210[9] * fVar24 +
               fVar19 * local_2e0[8] * fVar42 + fVar11 * local_210[8] * fVar23;
      fVar47 = fVar22 * local_2e0[2] * fVar8 + fVar14 * pfVar37[2] * fVar25 +
               fVar21 * local_2e0[1] * fVar7 + fVar12 * pfVar37[1] * fVar24 +
               fVar19 * *local_2e0 * fVar42 + fVar11 * *pfVar37 * fVar23;
      pfVar37 = (float *)(param_8 + 0x2b0 + lVar32);
      *pfVar37 = fVar47;
      pfVar37[1] = fVar44;
      pfVar37[2] = fVar49;
      pfVar37[3] = (float)0;
      fVar42 = local_228[0x18];
      fVar7 = local_228[0x19];
      fVar8 = local_228[0x1a];
      fVar11 = *(float *)(lVar38 + 0x30);
      fVar12 = *(float *)(lVar38 + 0x34);
      fVar14 = *(float *)(lVar38 + 0x38);
      fVar19 = *(float *)(lVar39 + 0x30);
      fVar21 = *(float *)(lVar39 + 0x34);
      fVar22 = *(float *)(lVar39 + 0x38);
      fVar23 = local_220[0x18];
      fVar24 = local_220[0x19];
      fVar25 = local_220[0x1a];
      fVar50 = local_2e0[0x12] * fVar8 * fVar22 + fVar25 * local_210[0x12] * fVar14 +
               local_2e0[0x11] * fVar7 * fVar21 + fVar24 * local_210[0x11] * fVar12 +
               local_2e0[0x10] * fVar42 * fVar19 + fVar23 * local_210[0x10] * fVar11;
      pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
      fVar45 = fVar8 * local_2e0[10] * fVar22 + fVar25 * local_210[10] * fVar14 +
               fVar7 * local_2e0[9] * fVar21 + fVar24 * local_210[9] * fVar12 +
               fVar42 * local_2e0[8] * fVar19 + fVar23 * local_210[8] * fVar11;
      fVar42 = fVar8 * local_2e0[2] * fVar22 + fVar25 * pfVar37[2] * fVar14 +
               fVar7 * local_2e0[1] * fVar21 + fVar24 * pfVar37[1] * fVar12 +
               fVar42 * *local_2e0 * fVar19 + fVar23 * *pfVar37 * fVar11;
      puVar6 = (undefined8 *)(param_8 + 0x2c0 + lVar32);
      *puVar6 = CONCAT44(fVar45,fVar42);
      puVar6[1] = (ulong)(uint)fVar50;
      pfVar37 = (float *)(param_8 + 0x270 + lVar32);
      *pfVar37 = fVar48;
      pfVar37[1] = fVar47;
      pfVar37[2] = fVar42;
      pfVar37[3] = fVar45;
      pfVar37 = (float *)(param_8 + 0x280 + lVar32);
      *pfVar37 = fVar43;
      pfVar37[1] = fVar44;
      pfVar37[2] = fVar45;
      pfVar37[3] = (float)0;
      pfVar37 = (float *)(param_8 + 0x290 + lVar32);
      *pfVar37 = fVar46;
      pfVar37[1] = fVar49;
      pfVar37[2] = fVar50;
      pfVar37[3] = (float)0;
      if (local_26c < param_1 + -1) {
        fVar42 = local_2a8[0x24];
        fVar7 = local_2a8[0x25];
        fVar8 = local_2a8[0x26];
        fVar11 = local_2a8[0x18];
        fVar12 = local_2a8[0x19];
        fVar14 = local_2a8[0x1a];
        lVar38 = (ulong)local_278[1] + param_7;
        fVar19 = local_228[0x24];
        fVar21 = local_228[0x25];
        fVar22 = local_228[0x26];
        fVar23 = *(float *)(lVar38 + 0x30);
        fVar24 = *(float *)(lVar38 + 0x34);
        fVar25 = *(float *)(lVar38 + 0x38);
        fVar43 = *(float *)(lVar38 + 0x3c);
        fVar44 = local_220[0x18];
        fVar45 = local_220[0x19];
        fVar46 = local_220[0x1a];
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_1c8 = CONCAT44((fVar22 * local_220[0xe] * fVar25 - fVar8 * local_2a8[0xe] * fVar43) +
                              (fVar21 * local_220[0xd] * fVar24 - fVar7 * local_2a8[0xd] * fVar43) +
                              (fVar19 * local_220[0xc] * fVar23 - fVar42 * local_2a8[0xc] * fVar43),
                              (fVar22 * pfVar37[2] * fVar25 - fVar8 * local_2a8[2] * fVar43) +
                              (fVar21 * pfVar37[1] * fVar24 - fVar7 * local_2a8[1] * fVar43) +
                              (fVar19 * *pfVar37 * fVar23 - fVar42 * *local_2a8 * fVar43));
        local_1c8[1] = (ulong)(uint)((fVar22 * fVar46 * fVar25 - fVar14 * fVar8 * fVar43) +
                                    (fVar21 * fVar45 * fVar24 - fVar12 * fVar7 * fVar43) +
                                    (fVar19 * fVar44 * fVar23 - fVar11 * fVar42 * fVar43));
        fVar42 = local_228[0x30];
        fVar7 = local_228[0x31];
        fVar8 = local_228[0x32];
        fVar11 = local_2a8[0x30];
        fVar12 = local_2a8[0x31];
        fVar14 = local_2a8[0x32];
        fVar19 = local_2a8[0x18];
        fVar21 = local_2a8[0x19];
        fVar22 = local_2a8[0x1a];
        fVar23 = local_220[0x18];
        fVar24 = local_220[0x19];
        fVar25 = local_220[0x1a];
        fVar43 = *(float *)(lVar38 + 0x30);
        fVar44 = *(float *)(lVar38 + 0x34);
        fVar45 = *(float *)(lVar38 + 0x38);
        fVar46 = *(float *)(lVar38 + 0x3c);
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_218 = CONCAT44((fVar8 * local_220[0xe] * fVar45 - local_2a8[0xe] * fVar14 * fVar46) +
                              (fVar7 * local_220[0xd] * fVar44 - local_2a8[0xd] * fVar12 * fVar46) +
                              (fVar42 * local_220[0xc] * fVar43 - local_2a8[0xc] * fVar11 * fVar46),
                              (fVar8 * pfVar37[2] * fVar45 - fVar14 * local_2a8[2] * fVar46) +
                              (fVar7 * pfVar37[1] * fVar44 - fVar12 * local_2a8[1] * fVar46) +
                              (fVar42 * *pfVar37 * fVar43 - fVar11 * *local_2a8 * fVar46));
        local_218[1] = (ulong)(uint)((fVar8 * fVar25 * fVar45 - fVar22 * fVar14 * fVar46) +
                                    (fVar7 * fVar24 * fVar44 - fVar21 * fVar12 * fVar46) +
                                    (fVar42 * fVar23 * fVar43 - fVar19 * fVar11 * fVar46));
        fVar42 = local_228[0x3c];
        fVar7 = local_228[0x3d];
        fVar8 = local_228[0x3e];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = *(float *)(lVar38 + 0x3c);
        fVar21 = local_2a8[0x3c];
        fVar22 = local_2a8[0x3d];
        fVar23 = local_2a8[0x3e];
        fVar24 = local_2a8[0x18];
        fVar25 = local_2a8[0x19];
        fVar43 = local_2a8[0x1a];
        fVar44 = local_220[0x18];
        fVar45 = local_220[0x19];
        fVar46 = local_220[0x1a];
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_1e8 = CONCAT44((fVar8 * local_220[0xe] * fVar14 - local_2a8[0xe] * fVar23 * fVar19) +
                              (fVar7 * local_220[0xd] * fVar12 - local_2a8[0xd] * fVar22 * fVar19) +
                              (fVar42 * local_220[0xc] * fVar11 - local_2a8[0xc] * fVar21 * fVar19),
                              (fVar8 * pfVar37[2] * fVar14 - fVar23 * local_2a8[2] * fVar19) +
                              (fVar7 * pfVar37[1] * fVar12 - fVar22 * local_2a8[1] * fVar19) +
                              (fVar42 * *pfVar37 * fVar11 - fVar21 * *local_2a8 * fVar19));
        local_1e8[1] = (ulong)(uint)((fVar8 * fVar46 * fVar14 - fVar43 * fVar23 * fVar19) +
                                    (fVar7 * fVar45 * fVar12 - fVar25 * fVar22 * fVar19) +
                                    (fVar42 * fVar44 * fVar11 - fVar24 * fVar21 * fVar19));
        fVar42 = local_2e0[0x18];
        fVar7 = local_2e0[0x19];
        fVar8 = local_2e0[0x1a];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_210[0x10];
        fVar21 = local_210[0x11];
        fVar22 = local_210[0x12];
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_230 = CONCAT44(fVar8 * local_210[10] * fVar14 +
                              fVar7 * local_210[9] * fVar12 + fVar42 * local_210[8] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_230[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = local_2e0[0x20];
        fVar7 = local_2e0[0x21];
        fVar8 = local_2e0[0x22];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_210[0x10];
        fVar21 = local_210[0x11];
        fVar22 = local_210[0x12];
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_208 = CONCAT44(fVar8 * local_210[10] * fVar14 +
                              fVar7 * local_210[9] * fVar12 + fVar42 * local_210[8] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_208[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = *(float *)(lVar38 + 0x30);
        fVar7 = *(float *)(lVar38 + 0x34);
        fVar8 = *(float *)(lVar38 + 0x38);
        fVar11 = local_2e0[0x28];
        fVar12 = local_2e0[0x29];
        fVar14 = local_2e0[0x2a];
        fVar19 = local_210[0x10];
        fVar21 = local_210[0x11];
        fVar22 = local_210[0x12];
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_200 = CONCAT44(fVar14 * local_210[10] * fVar8 +
                              fVar12 * local_210[9] * fVar7 + fVar11 * local_210[8] * fVar42,
                              fVar14 * pfVar37[2] * fVar8 +
                              fVar12 * pfVar37[1] * fVar7 + fVar11 * *pfVar37 * fVar42);
        local_200[1] = (ulong)(uint)(fVar14 * fVar22 * fVar8 +
                                    fVar12 * fVar21 * fVar7 + fVar11 * fVar19 * fVar42);
        fVar42 = local_2e0[0x18];
        fVar7 = local_2e0[0x19];
        fVar8 = local_2e0[0x1a];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_220[0x18];
        fVar21 = local_220[0x19];
        fVar22 = local_220[0x1a];
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_1f8 = CONCAT44(fVar8 * local_220[0xe] * fVar14 +
                              fVar7 * local_220[0xd] * fVar12 + fVar42 * local_220[0xc] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_1f8[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = local_2e0[0x20];
        fVar7 = local_2e0[0x21];
        fVar8 = local_2e0[0x22];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_220[0x18];
        fVar21 = local_220[0x19];
        fVar22 = local_220[0x1a];
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_1f0 = CONCAT44(fVar8 * local_220[0xe] * fVar14 +
                              fVar7 * local_220[0xd] * fVar12 + fVar42 * local_220[0xc] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_1f0[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = local_2e0[0x28];
        fVar7 = local_2e0[0x29];
        fVar8 = local_2e0[0x2a];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_220[0x18];
        fVar21 = local_220[0x19];
        fVar22 = local_220[0x1a];
        pfVar37 = (float *)((long)local_220 + (-0x20 - (long)param_4) + (long)pfVar27);
        *local_1e0 = CONCAT44(fVar8 * local_220[0xe] * fVar14 +
                              fVar7 * local_220[0xd] * fVar12 + fVar42 * local_220[0xc] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_1e0[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = local_228[0x24];
        fVar7 = local_228[0x25];
        fVar8 = local_228[0x26];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_210[0x10];
        fVar21 = local_210[0x11];
        fVar22 = local_210[0x12];
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_1d8 = CONCAT44(fVar8 * local_210[10] * fVar14 +
                              fVar7 * local_210[9] * fVar12 + fVar42 * local_210[8] * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_1d8[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
        fVar42 = local_228[0x30];
        fVar7 = local_228[0x31];
        fVar8 = local_228[0x32];
        fVar11 = local_210[0x10];
        fVar12 = local_210[0x11];
        fVar14 = local_210[0x12];
        fVar19 = *(float *)(lVar38 + 0x30);
        fVar21 = *(float *)(lVar38 + 0x34);
        fVar22 = *(float *)(lVar38 + 0x38);
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_1d0 = CONCAT44(local_210[10] * fVar8 * fVar22 +
                              local_210[9] * fVar7 * fVar21 + local_210[8] * fVar42 * fVar19,
                              fVar8 * pfVar37[2] * fVar22 +
                              fVar7 * pfVar37[1] * fVar21 + fVar42 * *pfVar37 * fVar19);
        local_1d0[1] = (ulong)(uint)(fVar14 * fVar8 * fVar22 +
                                    fVar12 * fVar7 * fVar21 + fVar11 * fVar42 * fVar19);
        fVar42 = local_228[0x3c];
        fVar7 = local_228[0x3d];
        fVar8 = local_228[0x3e];
        fVar11 = *(float *)(lVar38 + 0x30);
        fVar12 = *(float *)(lVar38 + 0x34);
        fVar14 = *(float *)(lVar38 + 0x38);
        fVar19 = local_210[0x10];
        fVar21 = local_210[0x11];
        fVar22 = local_210[0x12];
        pfVar37 = (float *)((long)local_210 + (-0x10 - (long)param_5) + (long)pfVar31);
        *local_1c0 = CONCAT44(local_210[10] * fVar8 * fVar14 +
                              local_210[9] * fVar7 * fVar12 + local_210[8] * fVar42 * fVar11,
                              fVar8 * pfVar37[2] * fVar14 +
                              fVar7 * pfVar37[1] * fVar12 + fVar42 * *pfVar37 * fVar11);
        local_1c0[1] = (ulong)(uint)(fVar8 * fVar22 * fVar14 +
                                    fVar7 * fVar21 * fVar12 + fVar42 * fVar19 * fVar11);
      }
      else {
        *local_1c8 = 0;
        local_1c8[1] = 0;
        *local_218 = 0;
        local_218[1] = 0;
        *local_1e8 = 0;
        local_1e8[1] = 0;
        *local_1f8 = 0;
        local_1f8[1] = 0;
        *local_1f0 = 0;
        local_1f0[1] = 0;
        *local_1e0 = 0;
        local_1e0[1] = 0;
        *local_1d8 = 0;
        local_1d8[1] = 0;
        *local_1d0 = 0;
        local_1d0[1] = 0;
        *local_1c0 = 0;
        local_1c0[1] = 0;
        *local_230 = 0;
        local_230[1] = 0;
        *local_208 = 0;
        local_208[1] = 0;
        *local_200 = 0;
        local_200[1] = 0;
      }
      local_26c = local_26c + 1;
      lVar32 = lVar32 + 0x3c0;
      local_278 = local_278 + 1;
      local_2e0 = local_2e0 + 0x18;
      local_2a8 = local_2a8 + 0x24;
      local_228 = local_228 + 0x24;
      local_220 = local_220 + 0x24;
      local_1c8 = local_1c8 + 0x78;
      local_218 = local_218 + 0x78;
      local_1e8 = local_1e8 + 0x78;
      local_210 = local_210 + 0x18;
      local_230 = local_230 + 0x78;
      local_208 = local_208 + 0x78;
      local_200 = local_200 + 0x78;
      local_1f8 = local_1f8 + 0x78;
      local_1f0 = local_1f0 + 0x78;
      local_1e0 = local_1e0 + 0x78;
      local_1d8 = local_1d8 + 0x78;
      local_1d0 = local_1d0 + 0x78;
      local_1c0 = local_1c0 + 0x78;
      local_260 = local_260 + -0x90;
      local_268 = local_268 + -0x60;
    } while (local_26c != param_1);
    iVar26 = 0;
    do {
      bVar41 = iVar26 != param_1 + -1;
      iVar26 = iVar26 + 1;
      hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow
                (bVar41,param_8,param_3,&local_f8,&local_100);
      param_3 = param_3 + 0x40;
      param_8 = param_8 + 0x3c0;
    } while (iVar26 != param_1);
  }
  return;
}

