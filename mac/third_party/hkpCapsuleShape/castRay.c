// hkpCapsuleShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x10089e5c0

/* WARNING: Removing unreachable block (ram,0x00010089ed81) */

undefined1
FUN_10089e5c0(long param_1,float *param_2,float *param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6)

{
  float *pfVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 uVar10;
  float *pfVar11;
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
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b0 [2];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  uint local_6c;
  float local_68;
  float local_64;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtrcCapsule";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  pfVar11 = (float *)(param_1 + 0x20);
  pfVar1 = (float *)(param_1 + 0x30);
  FUN_10089e480(param_2,pfVar11,pfVar1,&local_c8);
  local_c8 = *param_2 - local_c8;
  local_c4 = param_2[1] - local_c4;
  local_c0 = param_2[2] - local_c0;
  if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) <=
      local_c0 * local_c0 + local_c4 * local_c4 + local_c8 * local_c8) {
    local_d8 = param_2[4] - *param_2;
    fStack_d4 = param_2[5] - param_2[1];
    fStack_d0 = param_2[6] - param_2[2];
    fStack_cc = param_2[7] - param_2[3];
    local_e8 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
    fStack_e4 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
    fStack_e0 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
    fStack_dc = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c);
    FUN_1008099a0(param_2,&local_d8,pfVar11,&local_e8,&local_68);
    local_9c = *(float *)(param_1 + 0x18);
    fVar20 = local_9c * local_9c;
    if (local_68 <= fVar20) {
      fVar16 = fStack_e0 * fStack_e0 + fStack_e4 * fStack_e4 + local_e8 * local_e8;
      fVar22 = 0.0;
      fVar23 = 0.0;
      fVar24 = 0.0;
      fVar15 = 0.0;
      if (1.1920929e-07 < fVar16) {
        fVar15 = 0.0;
        if (0.0 < fVar16) {
          fVar23 = fVar16 * 0.5;
          fVar22 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
          fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar23 * fVar22;
          fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar23 * fVar22;
          fVar15 = fVar22 * 1.5 - fVar22 * fVar22 * fVar23 * fVar22;
        }
        fVar22 = local_e8 * fVar15;
        fVar23 = fStack_e4 * fVar15;
        fVar24 = fStack_e0 * fVar15;
        fVar15 = fVar16 * fVar15;
      }
      fVar16 = fVar24 * fStack_d0 + fVar23 * fStack_d4 + local_d8 * fVar22;
      fVar19 = local_d8 - fVar22 * fVar16;
      fVar17 = fStack_d4 - fVar23 * fVar16;
      fVar16 = fStack_d0 - fVar16 * fVar24;
      fVar16 = fVar16 * fVar16 + fVar17 * fVar17 + fVar19 * fVar19;
      if ((fVar16 != 0.0) || (NAN(fVar16))) {
        local_64 = local_64 - SQRT((fVar20 - local_68) / fVar16);
      }
      else {
        local_64 = -1.0;
      }
      local_b0[0] = param_3[4];
      if (local_b0[0] <= local_64) {
        uVar10 = 0;
      }
      else {
        fVar16 = *(float *)(param_1 + 0x20);
        fVar17 = *(float *)(param_1 + 0x24);
        fVar19 = *(float *)(param_1 + 0x28);
        local_98 = *param_2;
        fStack_94 = param_2[1];
        fStack_90 = param_2[2];
        fStack_8c = param_2[3];
        fVar21 = (param_2[4] - local_98) * local_64 + local_98;
        fVar18 = (param_2[5] - fStack_94) * local_64 + fStack_94;
        fVar12 = (param_2[6] - fStack_90) * local_64 + fStack_90;
        fVar14 = fVar24 * fVar19 + fVar23 * fVar17 + fVar22 * fVar16;
        fVar13 = (fVar24 * fVar12 + fVar23 * fVar18 + fVar22 * fVar21) - fVar14;
        if (((local_64 < 0.0) || (fVar13 <= 0.0)) || (fVar15 <= fVar13)) {
          if ((local_64 < 0.0) &&
             (fVar12 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                              0x7f000000U - (int)fVar15), fVar12 = (2.0 - fVar15 * fVar12) * fVar12,
             fVar12 = (2.0 - fVar15 * fVar12) * fVar12,
             fVar15 = (2.0 - fVar15 * fVar12) * fVar12 *
                      ((fVar24 * fStack_90 + fVar23 * fStack_94 + fVar22 * local_98) - fVar14),
             fVar16 = local_98 - ((*(float *)(param_1 + 0x30) - fVar16) * fVar15 + fVar16),
             fVar17 = fStack_94 - ((*(float *)(param_1 + 0x34) - fVar17) * fVar15 + fVar17),
             fVar15 = fStack_90 - ((*(float *)(param_1 + 0x38) - fVar19) * fVar15 + fVar19),
             fVar20 < fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16)) {
            uVar10 = 0;
            goto LAB_10089eff1;
          }
          bVar3 = 0.0 < fVar13;
          pfVar7 = pfVar11;
          if (bVar3) {
            pfVar7 = pfVar1;
          }
          pfVar8 = pfVar11;
          if (bVar3) {
            pfVar8 = pfVar1;
          }
          pfVar9 = pfVar11;
          if (bVar3) {
            pfVar9 = pfVar1;
          }
          if (bVar3) {
            pfVar11 = pfVar1;
          }
          local_98 = local_98 - *pfVar7;
          fStack_94 = fStack_94 - pfVar8[1];
          fStack_90 = fStack_90 - pfVar9[2];
          fStack_8c = fStack_8c - pfVar11[3];
          fVar20 = (param_2[4] - *pfVar7) - local_98;
          local_84 = (param_2[5] - pfVar8[1]) - fStack_94;
          local_80 = (param_2[6] - pfVar9[2]) - fStack_90;
          if (local_84 == 0.0) {
            local_84 = 0.0;
          }
          if (local_80 == 0.0) {
            local_80 = 0.0;
          }
          local_7c = 0x3f800000;
          local_70 = -3.40282e+38;
          local_74 = -3.40282e+38;
          if (-1 < (int)local_84) {
            local_74 = 3.40282e+38;
          }
          local_88 = (float)(~-(uint)(fVar20 == 0.0) & (uint)fVar20);
          if (-1 < (int)local_80) {
            local_70 = 3.40282e+38;
          }
          if ((fVar20 != 0.0) || (NAN(fVar20))) {
            local_78 = (float)((int)((int)local_88 + 0x7f800000U ^ (uint)local_88) >> 0x1f &
                              0x7f000000U - (int)local_88);
            local_78 = (2.0 - local_88 * local_78) * local_78;
            local_78 = (2.0 - local_88 * local_78) * local_78;
            local_78 = (2.0 - local_88 * local_78) * local_78;
          }
          else {
            local_78 = *(float *)(&DAT_100b4a040 + (ulong)((int)local_88 < 0) * 4);
          }
          if ((local_84 != 0.0) || (NAN(local_84))) {
            local_74 = (float)((int)((int)local_84 + 0x7f800000U ^ (uint)local_84) >> 0x1f &
                              0x7f000000U - (int)local_84);
            local_74 = (2.0 - local_84 * local_74) * local_74;
            local_74 = (2.0 - local_84 * local_74) * local_74;
            local_74 = (2.0 - local_84 * local_74) * local_74;
          }
          if ((local_80 != 0.0) || (NAN(local_80))) {
            local_70 = (float)((int)((int)local_80 + 0x7f800000U ^ (uint)local_80) >> 0x1f &
                              0x7f000000U - (int)local_80);
            local_70 = (2.0 - local_80 * local_70) * local_70;
            local_70 = (2.0 - local_80 * local_70) * local_70;
            local_70 = (2.0 - local_80 * local_70) * local_70;
          }
          local_6c = (uint)(0.0 <= local_84) * 2 | (uint)(0.0 <= local_88) |
                     (uint)(0.0 <= local_80) << 2 | 0x3f000000;
          local_a8 = 0;
          local_a4 = 0;
          local_a0 = 0;
          uVar10 = 0;
          iVar5 = FUN_1008a4d50(&local_98,&local_a8,local_b0,param_3,0,param_6,fVar13,
                                fVar24 * 0.0 + fVar23 * 0.0 + fVar22 * 0.0);
          if (iVar5 == 0) goto LAB_10089eff1;
          param_3[4] = local_b0[0];
          param_3[(long)(int)param_3[0x10] + 8] = -NAN;
          param_3[5] = (float)(-(uint)(0.0 < fVar13) & 1);
        }
        else {
          fVar20 = param_2[7];
          fVar22 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                          0x7f000000U - (int)fVar15);
          fVar22 = (2.0 - fVar15 * fVar22) * fVar22;
          fVar22 = (2.0 - fVar15 * fVar22) * fVar22;
          fVar13 = (2.0 - fVar15 * fVar22) * fVar22 * fVar13;
          fVar22 = *(float *)(param_1 + 0x2c);
          fVar23 = *(float *)(param_1 + 0x3c);
          fVar21 = fVar21 - ((*(float *)(param_1 + 0x30) - fVar16) * fVar13 + fVar16);
          fVar18 = fVar18 - ((*(float *)(param_1 + 0x34) - fVar17) * fVar13 + fVar17);
          fVar12 = fVar12 - ((*(float *)(param_1 + 0x38) - fVar19) * fVar13 + fVar19);
          fVar15 = fVar12 * fVar12 + fVar18 * fVar18 + fVar21 * fVar21;
          fVar24 = 0.0;
          if (0.0 < fVar15) {
            fVar16 = fVar15 * 0.5;
            fVar24 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
            fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar16 * fVar24;
            fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar16 * fVar24;
            fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar16 * fVar24;
          }
          *param_3 = fVar21 * fVar24;
          param_3[1] = fVar18 * fVar24;
          param_3[2] = fVar12 * fVar24;
          param_3[3] = (((fVar20 - fStack_8c) * local_64 + fStack_8c) -
                       ((fVar23 - fVar22) * fVar13 + fVar22)) * fVar24;
          param_3[4] = local_64;
          param_3[5] = 2.8026e-45;
          param_3[(long)(int)param_3[0x10] + 8] = -NAN;
        }
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 0;
  }
LAB_10089eff1:
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return uVar10;
}

