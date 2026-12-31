// hkCollideCapsuleUtilCapsVsTri(hkVector4f const*, float, hkVector4f const*, float, hkpCollideTriangleUtil::PointTriangleDistanceCache const&, float, int, hkContactPoint*, hkpFeatureOutput*)  macOS 0x10089fcd0

void FUN_10089fcd0(float param_1,float param_2,float param_3,undefined1 (*param_4) [16],
                  float *param_5,float *param_6,int param_7,undefined1 (*param_8) [16],
                  undefined1 *param_9)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  long *plVar19;
  float fVar20;
  undefined1 auVar21 [16];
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
  undefined4 local_1b0;
  undefined4 local_1a8;
  undefined4 local_198;
  float local_178;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float local_e4 [6];
  float fStack_cc;
  float local_c8 [4];
  float local_b8 [4];
  ulong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_60 [2];
  float local_58;
  float afStack_54 [4];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  plVar19 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_9 != (undefined1 *)0x0) {
    *param_9 = 0;
    param_9[8] = 0;
    param_9[0x10] = 0;
  }
  fVar35 = param_5[8] - param_5[4];
  fVar36 = param_5[9] - param_5[5];
  fVar27 = param_5[10] - param_5[6];
  fVar29 = *param_5 - param_5[8];
  fVar30 = param_5[1] - param_5[9];
  fVar26 = param_5[2] - param_5[10];
  fVar34 = param_6[3];
  fVar31 = fVar34 * (fVar36 * fVar26 - fVar27 * fVar30);
  fVar32 = fVar34 * (fVar27 * fVar29 - fVar26 * fVar35);
  fVar33 = fVar34 * (fVar30 * fVar35 - fVar29 * fVar36);
  fVar34 = fVar34 * 0.0;
  fVar37 = *param_6;
  fVar20 = param_6[1];
  fVar24 = param_6[2];
  fVar22 = fVar24 * (param_5[4] - *param_5);
  fVar23 = fVar24 * (param_5[5] - param_5[1]);
  fVar24 = fVar24 * (param_5[6] - param_5[2]);
  local_e4[3] = fVar37 * fVar36 * fVar33 - fVar37 * fVar27 * fVar32;
  local_c8[0] = fVar37 * fVar27 * fVar31 - fVar37 * fVar35 * fVar33;
  local_b8[0] = fVar37 * fVar35 * fVar32 - fVar37 * fVar36 * fVar31;
  local_e4[4] = fVar20 * fVar30 * fVar33 - fVar20 * fVar26 * fVar32;
  local_c8[1] = fVar20 * fVar26 * fVar31 - fVar20 * fVar29 * fVar33;
  local_b8[1] = fVar20 * fVar29 * fVar32 - fVar20 * fVar30 * fVar31;
  local_e4[5] = fVar23 * fVar33 - fVar24 * fVar32;
  local_c8[2] = fVar24 * fVar31 - fVar22 * fVar33;
  local_b8[2] = fVar22 * fVar32 - fVar23 * fVar31;
  afStack_54[3] = -(fVar37 * param_6[4]);
  uStack_a0 = 0;
  local_a8 = (ulong)(uint)afStack_54[3];
  fVar20 = *(float *)*param_4 - *param_5;
  fVar24 = *(float *)(*param_4 + 4) - param_5[1];
  fVar26 = *(float *)(*param_4 + 8) - param_5[2];
  fVar27 = *(float *)param_4[1] - *param_5;
  fVar22 = *(float *)(param_4[1] + 4) - param_5[1];
  fVar23 = *(float *)(param_4[1] + 8) - param_5[2];
  fVar37 = fVar26 * local_b8[0] + fVar24 * local_c8[0] + fVar20 * local_e4[3] + afStack_54[3];
  afStack_54[0] = fVar26 * local_b8[1] + fVar24 * local_c8[1] + fVar20 * local_e4[4] + 0.0;
  afStack_54[1] = fVar26 * local_b8[2] + fVar24 * local_c8[2] + fVar20 * local_e4[5] + 0.0;
  afStack_54[2] = fVar26 * fVar33 + fVar24 * fVar32 + fVar20 * fVar31 + 0.0;
  local_58 = fVar37;
  afStack_54[3] = fVar23 * local_b8[0] + fVar22 * local_c8[0] + fVar27 * local_e4[3] + afStack_54[3]
  ;
  fStack_44 = fVar23 * local_b8[1] + fVar22 * local_c8[1] + fVar27 * local_e4[4] + 0.0;
  fStack_40 = fVar23 * local_b8[2] + fVar22 * local_c8[2] + fVar27 * local_e4[5] + 0.0;
  fStack_3c = fVar23 * fVar33 + fVar22 * fVar32 + fVar27 * fVar31 + 0.0;
  param_1 = param_1 + param_2;
  fVar24 = param_1 + param_3;
  fVar20 = 1.8446726e+19 - (param_1 + param_1);
  *(float *)(param_8[1] + 0xc) = fVar20;
  *(float *)(param_8[3] + 0xc) = fVar20;
  *(float *)(param_8[5] + 0xc) = fVar20;
  fStack_cc = fVar31;
  local_c8[3] = fVar32;
  local_b8[3] = fVar33;
  if ((-fVar24 <= fStack_3c || -fVar24 <= afStack_54[2]) &&
      (byte)(((fVar24 < fStack_3c) << 3 |
             (fVar24 < fStack_40) << 2 | (fVar24 < fStack_44) * '\x02' | fVar24 < afStack_54[3]) &
            ((fVar24 < afStack_54[2]) << 3 |
            (fVar24 < afStack_54[1]) << 2 | (fVar24 < afStack_54[0]) * '\x02' | fVar24 < fVar37)) ==
      0) {
    uVar15 = (uint)(afStack_54[1] < 0.0) << 2 |
             (uint)(afStack_54[0] < 0.0) * 2 | (uint)(fVar37 < 0.0);
    iVar5 = (uint)(afStack_54[2] < 0.0) * 8;
    local_60[0] = uVar15 + iVar5;
    uVar10 = (uint)(fStack_40 < 0.0) << 2 |
             (uint)(fStack_44 < 0.0) * 2 | (uint)(afStack_54[3] < 0.0);
    iVar16 = (uint)(fStack_3c < 0.0) * 8;
    local_60[1] = uVar10 + iVar16;
    if (iVar5 != iVar16) {
      fVar24 = afStack_54[2] - fStack_3c;
      fVar20 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                      0x7f000000U - (int)fVar24);
      fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
      fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
      fVar20 = (2.0 - fVar24 * fVar20) * fVar20 * afStack_54[2];
      fVar24 = afStack_54[3] - fVar37;
      if ((byte)((fVar20 * (fStack_40 - afStack_54[1]) + afStack_54[1] < 0.0) << 2 |
                ((fStack_44 - afStack_54[0]) * fVar20 + afStack_54[0] < 0.0) * '\x02' |
                fVar24 * fVar20 + fVar37 < 0.0) == 7) {
        fVar20 = -3.40282e+38;
        *(undefined4 *)(param_8[3] + 0xc) = 0xff7fffee;
        if (uVar15 == 7) {
          fVar22 = -ABS(afStack_54[2]) - param_1;
          if (-3.40282e+38 < fVar22) {
            if (0.0 <= afStack_54[2]) {
              fVar20 = -param_2 - afStack_54[2];
              fVar23 = fVar20 * fVar31 + *(float *)*param_4;
              fVar26 = fVar20 * fVar32 + *(float *)(*param_4 + 4);
              fVar27 = fVar20 * fVar33 + *(float *)(*param_4 + 8);
              fVar20 = fVar20 * fVar34 + *(float *)(*param_4 + 0xc);
              *(float *)param_8[3] = -fVar31;
              *(float *)(param_8[3] + 4) = -fVar32;
              *(float *)(param_8[3] + 8) = -fVar33;
              *(float *)(param_8[3] + 0xc) = -fVar34;
            }
            else {
              *(float *)param_8[3] = fVar31;
              *(float *)(param_8[3] + 4) = fVar32;
              *(float *)(param_8[3] + 8) = fVar33;
              *(float *)(param_8[3] + 0xc) = fVar34;
              fVar20 = param_2 - afStack_54[2];
              fVar23 = fVar20 * fVar31 + *(float *)*param_4;
              fVar26 = fVar20 * fVar32 + *(float *)(*param_4 + 4);
              fVar27 = fVar20 * fVar33 + *(float *)(*param_4 + 8);
              fVar20 = fVar20 * fVar34 + *(float *)(*param_4 + 0xc);
            }
            *(float *)param_8[2] = fVar23;
            *(float *)(param_8[2] + 4) = fVar26;
            *(float *)(param_8[2] + 8) = fVar27;
            *(float *)(param_8[2] + 0xc) = fVar20;
            *(float *)(param_8[3] + 0xc) = fVar22;
            fVar20 = fVar22;
          }
        }
        if (uVar10 == 7) {
          fVar22 = -ABS(fStack_3c) - param_1;
          if (fVar20 < fVar22) {
            if (0.0 <= fStack_3c) {
              fVar27 = -param_2 - fStack_3c;
              fVar20 = fVar27 * fVar31 + *(float *)param_4[1];
              fVar23 = fVar27 * fVar32 + *(float *)(param_4[1] + 4);
              fVar26 = fVar27 * fVar33 + *(float *)(param_4[1] + 8);
              fVar27 = fVar27 * fVar34 + *(float *)(param_4[1] + 0xc);
              *(float *)param_8[3] = -fVar31;
              *(float *)(param_8[3] + 4) = -fVar32;
              *(float *)(param_8[3] + 8) = -fVar33;
              *(float *)(param_8[3] + 0xc) = -fVar34;
            }
            else {
              *(float *)param_8[3] = fVar31;
              *(float *)(param_8[3] + 4) = fVar32;
              *(float *)(param_8[3] + 8) = fVar33;
              *(float *)(param_8[3] + 0xc) = fVar34;
              fVar27 = param_2 - fStack_3c;
              fVar20 = fVar27 * fVar31 + *(float *)param_4[1];
              fVar23 = fVar27 * fVar32 + *(float *)(param_4[1] + 4);
              fVar26 = fVar27 * fVar33 + *(float *)(param_4[1] + 8);
              fVar27 = fVar27 * fVar34 + *(float *)(param_4[1] + 0xc);
            }
            *(float *)param_8[2] = fVar20;
            *(float *)(param_8[2] + 4) = fVar23;
            *(float *)(param_8[2] + 8) = fVar26;
            *(float *)(param_8[2] + 0xc) = fVar27;
            *(float *)(param_8[3] + 0xc) = fVar22;
            fVar20 = fVar22;
          }
        }
        local_e4[0] = fStack_44 - afStack_54[0];
        local_e4[1] = fStack_40 - afStack_54[1];
        local_e4[2] = fStack_3c - afStack_54[2];
        lVar13 = 0;
        fVar22 = fVar24;
        while( true ) {
          fVar26 = fVar22 * fVar22 + local_e4[2] * local_e4[2];
          fVar23 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                          0x7f000000U - (int)fVar26);
          fVar23 = (2.0 - fVar26 * fVar23) * fVar23;
          fVar23 = (2.0 - fVar26 * fVar23) * fVar23;
          fVar23 = (2.0 - fVar26 * fVar23) * fVar23;
          fVar26 = fVar22 * afStack_54[2] - local_e4[2] * fVar37;
          fVar26 = fVar26 * fVar26 * fVar23;
          if (((fVar26 < (param_1 + fVar20) * (param_1 + fVar20)) &&
              (fVar23 = (fVar37 * fVar22 + local_e4[2] * afStack_54[2]) * fVar23, fVar23 < 0.0001))
             && (-1.0001 < fVar23)) {
            if (local_e4[2] < 0.0) {
              fVar22 = -fVar22;
              fVar37 = -local_e4[2];
            }
            else {
              fVar37 = local_e4[2];
            }
            fVar23 = -fVar23;
            fVar29 = local_e4[lVar13 + 3] * fVar37 - fVar31 * fVar22;
            fVar27 = local_c8[lVar13] * fVar37 - fVar32 * fVar22;
            fVar35 = local_b8[lVar13] * fVar37 - fVar33 * fVar22;
            fVar36 = fVar35 * fVar35 + fVar27 * fVar27 + fVar29 * fVar29;
            fVar20 = 0.0;
            fVar30 = 0.0;
            if (0.0 < fVar36) {
              fVar25 = fVar36 * 0.5;
              fVar30 = (float)(0x5f375a86U - ((int)fVar36 >> 1) & (int)fVar36 + 0x7f800000 >> 0x1f);
              fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar25 * fVar30;
              fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar25 * fVar30;
              fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar25 * fVar30;
            }
            fVar28 = (fVar37 * 0.0 - fVar22 * fVar34) * fVar30;
            *(float *)param_8[3] = fVar29 * fVar30;
            *(float *)(param_8[3] + 4) = fVar27 * fVar30;
            *(float *)(param_8[3] + 8) = fVar35 * fVar30;
            *(float *)(param_8[3] + 0xc) = fVar28;
            fVar37 = *(float *)(*param_4 + 4);
            fVar22 = *(float *)(*param_4 + 8);
            fVar36 = *(float *)(*param_4 + 0xc);
            fVar25 = *(float *)(param_4[1] + 4);
            fVar6 = *(float *)(param_4[1] + 8);
            fVar7 = *(float *)(param_4[1] + 0xc);
            if (0.0 < fVar26) {
              fVar20 = SQRT(fVar26);
            }
            fVar26 = fVar20 + param_2;
            *(float *)param_8[2] =
                 fVar23 * (*(float *)param_4[1] - *(float *)*param_4) + *(float *)*param_4 +
                 fVar26 * fVar29 * fVar30;
            *(float *)(param_8[2] + 4) =
                 fVar23 * (fVar25 - fVar37) + fVar37 + fVar26 * fVar27 * fVar30;
            *(float *)(param_8[2] + 8) =
                 fVar23 * (fVar6 - fVar22) + fVar22 + fVar26 * fVar35 * fVar30;
            *(float *)(param_8[2] + 0xc) = fVar23 * (fVar7 - fVar36) + fVar36 + fVar26 * fVar28;
            fVar20 = -fVar20 - param_1;
            *(float *)(param_8[3] + 0xc) = fVar20;
          }
          if (lVar13 == 2) break;
          fVar22 = local_e4[lVar13];
          fVar37 = afStack_54[lVar13];
          lVar13 = lVar13 + 1;
        }
        local_e8 = fVar24;
        if (param_9 != (undefined1 *)0x0) {
          *param_9 = 3;
          *(undefined2 *)(param_9 + 2) = 0;
          *(undefined2 *)(param_9 + 4) = 1;
          *(undefined2 *)(param_9 + 6) = 2;
          param_9[8] = 3;
          *(undefined2 *)(param_9 + 10) = 0;
          *(undefined2 *)(param_9 + 0xc) = 1;
          *(undefined2 *)(param_9 + 0xe) = 2;
          param_9[0x10] = 3;
          *(undefined2 *)(param_9 + 0x12) = 0;
          *(undefined4 *)(param_9 + 0x14) = 0x20001;
        }
        goto LAB_1008a0c6a;
      }
    }
    auVar21 = *param_4;
    local_f8 = *(float *)param_4[1] - auVar21._0_4_;
    fStack_f4 = *(float *)(param_4[1] + 4) - auVar21._4_4_;
    fStack_f0 = *(float *)(param_4[1] + 8) - auVar21._8_4_;
    fStack_ec = *(float *)(param_4[1] + 0xc) - auVar21._12_4_;
    uVar10 = local_60[1] | local_60[0];
    bVar8 = false;
    if ((uVar10 & 7) == 7) {
      uVar10 = 0;
      goto LAB_1008a0c8e;
    }
    if (param_7 == 0) {
      bVar8 = true;
      uVar10 = 0;
      do {
        uVar15 = 1;
        lVar13 = 0;
        do {
          if (bVar8) {
            uVar11 = local_60[1] & local_60[0] & uVar15;
          }
          else {
            uVar11 = local_60[(int)uVar10] & uVar15;
          }
          if (uVar11 == 0) {
            cVar3 = (&DAT_100b4ab6a)[lVar13];
            cVar4 = (&DAT_100b4ab68)[lVar13];
            pfVar1 = param_5 + (long)cVar4 * 4;
            pfVar2 = param_5 + (long)cVar3 * 4;
            local_108 = *pfVar1 - *pfVar2;
            fStack_104 = pfVar1[1] - pfVar2[1];
            fStack_100 = pfVar1[2] - pfVar2[2];
            fStack_fc = pfVar1[3] - pfVar2[3];
            uVar11 = FUN_100808890(param_4,&local_f8,param_5 + (long)cVar3 * 4,&local_108,&local_138
                                  );
            if (param_9 != (undefined1 *)0x0) {
              lVar14 = (long)(int)uVar10;
              *(short *)(param_9 + lVar14 * 8 + 2) = (short)cVar3;
              if ((uVar11 & 0xc) == 0) {
                param_9[lVar14 * 8] = 2;
                *(short *)(param_9 + lVar14 * 8 + 4) = (short)cVar4;
              }
              else {
                param_9[lVar14 * 8] = 1;
              }
            }
            fVar37 = *(float *)(param_8[1] + 0xc) + param_1;
            if (local_118 < fVar37 * fVar37) {
              uVar9 = uVar10;
              if (((uVar11 >> (uVar10 & 0x1f) & 1) == 0) || (uVar9 = 1, bVar8)) {
                uVar10 = uVar9;
                if (uVar11 == 0) {
                  fVar37 = fStack_f4 * fStack_100 - fStack_f0 * fStack_104;
                  fVar20 = fStack_f0 * local_108 - fStack_100 * local_f8;
                  fVar24 = fStack_104 * local_f8 - fStack_f4 * local_108;
                  fVar22 = 0.0;
                }
                else {
                  if (local_118 <= 1.4210855e-14) {
                    local_128 = local_e4[lVar13 + 3];
                    fStack_124 = local_c8[lVar13];
                    fStack_120 = local_b8[lVar13];
                    fStack_11c = 0.0;
                    fVar37 = fStack_f4 * fStack_100 - fStack_f0 * fStack_104;
                    fVar20 = fStack_f0 * local_108 - fStack_100 * local_f8;
                    fVar24 = fStack_104 * local_f8 - fStack_f4 * local_108;
                    if (1.4210855e-14 < fVar24 * fVar24 + fVar20 * fVar20 + fVar37 * fVar37) {
                      fVar22 = 0.0;
                      goto LAB_1008a103a;
                    }
                  }
                  fVar37 = local_128;
                  fVar20 = fStack_124;
                  fVar24 = fStack_120;
                  fVar22 = fStack_11c;
                }
LAB_1008a103a:
                fVar23 = fVar24 * fVar24 + fVar20 * fVar20 + fVar37 * fVar37;
                fVar26 = 0.0;
                if (0.0 < fVar23) {
                  fVar26 = fVar23 * 0.5;
                  fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) &
                                  (int)fVar23 + 0x7f800000 >> 0x1f);
                  fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar26 * fVar23;
                  fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar26 * fVar23;
                  fVar26 = fVar23 * 1.5 - fVar23 * fVar23 * fVar26 * fVar23;
                }
                fVar37 = fVar37 * fVar26;
                fVar20 = fVar20 * fVar26;
                fVar24 = fVar24 * fVar26;
                fVar22 = fVar22 * fVar26;
                fVar23 = fStack_120 * fVar24 + fStack_124 * fVar20 + local_128 * fVar37;
                if ((int)fVar23 < 0) {
                  fVar37 = -fVar37;
                  fVar20 = -fVar20;
                  fVar24 = -fVar24;
                  fVar22 = -fVar22;
                  fVar23 = -fVar23;
                }
                fVar26 = param_2 - fVar23;
                *(float *)*param_8 = fVar37 * fVar26 + local_138;
                *(float *)(*param_8 + 4) = fVar20 * fVar26 + local_134;
                *(float *)(*param_8 + 8) = local_130 + fVar24 * fVar26;
                *(float *)(*param_8 + 0xc) = local_12c + fVar22 * fVar26;
                *(float *)param_8[1] = fVar37;
                *(float *)(param_8[1] + 4) = fVar20;
                *(float *)(param_8[1] + 8) = fVar24;
                *(float *)(param_8[1] + 0xc) = fVar23 - param_1;
              }
            }
          }
          uVar15 = uVar15 * 2;
          lVar13 = lVar13 + 1;
        } while (lVar13 != 3);
        plVar19 = (long *)PTR____stack_chk_guard_100c10798;
        while( true ) {
          if (bVar8) goto LAB_1008a0c6a;
          param_8 = param_8 + 2;
          uVar10 = uVar10 + 1;
LAB_1008a0c8e:
          if (1 < (int)uVar10) goto LAB_1008a0c6a;
          lVar13 = (long)(int)uVar10;
          if ((local_60[lVar13] & 7) != 7) break;
          if ((local_60[lVar13] & 8) == 0) {
            fVar37 = afStack_54[lVar13 * 4 + 2];
            fVar20 = param_2 - fVar37;
            auVar21._0_4_ = fVar31 * fVar20 + *(float *)param_4[lVar13];
            auVar21._4_4_ = fVar32 * fVar20 + *(float *)(param_4[lVar13] + 4);
            auVar21._8_4_ = *(float *)(param_4[lVar13] + 8) + fVar33 * fVar20;
            auVar21._12_4_ = *(float *)(param_4[lVar13] + 0xc) + fVar34 * fVar20;
            *(float *)param_8[1] = fVar31;
            *(float *)(param_8[1] + 4) = fVar32;
            *(float *)(param_8[1] + 8) = fVar33;
            *(float *)(param_8[1] + 0xc) = fVar37 - param_1;
          }
          else {
            fVar37 = afStack_54[lVar13 * 4 + 2];
            fVar20 = -param_2 - fVar37;
            auVar21._0_4_ = fVar31 * fVar20 + *(float *)param_4[lVar13];
            auVar21._4_4_ = fVar32 * fVar20 + *(float *)(param_4[lVar13] + 4);
            auVar21._8_4_ = *(float *)(param_4[lVar13] + 8) + fVar33 * fVar20;
            auVar21._12_4_ = *(float *)(param_4[lVar13] + 0xc) + fVar34 * fVar20;
            *(float *)param_8[1] = -0.0 - fVar31;
            *(float *)(param_8[1] + 4) = -0.0 - fVar32;
            *(float *)(param_8[1] + 8) = -0.0 - fVar33;
            *(float *)(param_8[1] + 0xc) = -fVar37 - param_1;
          }
          *param_8 = auVar21;
          if (param_9 != (undefined1 *)0x0) {
            param_9[lVar13 * 8] = 3;
            *(undefined2 *)(param_9 + lVar13 * 8 + 2) = 0;
            *(undefined4 *)(param_9 + lVar13 * 8 + 4) = 0x20001;
          }
        }
      } while( true );
    }
    lVar13 = 0;
    *(float *)(param_8[1] + 0xc) = param_3;
    *(float *)(param_8[3] + 0xc) = param_3;
    *(float *)(param_8[5] + 0xc) = param_3;
    fVar34 = 3.40282e+38;
    local_78 = 0;
    uStack_70 = 0;
    local_198 = 0;
    local_1a8 = 0;
    local_1b0 = 0;
    if (param_9 == (undefined1 *)0x0) {
      local_178 = 3.40282e+38;
      if ((uVar10 & 1) == 0) {
        local_98 = *(undefined8 *)(param_5 + 4);
        uStack_90 = *(undefined8 *)(param_5 + 6);
        local_88 = *(undefined8 *)(param_5 + 8);
        uStack_80 = *(undefined8 *)(param_5 + 10);
        FUN_100808c00(param_4,&local_98,param_8);
        fVar34 = *(float *)(param_8[1] + 0xc);
        if (fVar34 <= 3.40282e+38) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)(*param_8 + 8);
          local_198 = *(undefined4 *)param_8[1];
          local_1a8 = *(undefined4 *)(param_8[1] + 4);
          local_1b0 = *(undefined4 *)(param_8[1] + 8);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)(*param_8 + 8) = uStack_70;
          *(undefined4 *)param_8[1] = 0;
          *(undefined4 *)(param_8[1] + 4) = 0;
          *(undefined4 *)(param_8[1] + 8) = 0;
          *(undefined4 *)(param_8[1] + 0xc) = 0x7f7fffee;
          fVar34 = local_178;
        }
      }
      else {
        fVar34 = 3.40282e+38;
      }
      if ((uVar10 & 2) == 0) {
        local_98 = *(undefined8 *)(param_5 + 8);
        uStack_90 = *(undefined8 *)(param_5 + 10);
        local_88 = *(undefined8 *)param_5;
        uStack_80 = *(undefined8 *)(param_5 + 2);
        FUN_100808c00(param_4,&local_98,param_8);
        if (*(float *)(param_8[1] + 0xc) <= fVar34) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)(*param_8 + 8);
          local_198 = *(undefined4 *)param_8[1];
          local_1a8 = *(undefined4 *)(param_8[1] + 4);
          local_1b0 = *(undefined4 *)(param_8[1] + 8);
          fVar34 = *(float *)(param_8[1] + 0xc);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)(*param_8 + 8) = uStack_70;
          *(undefined4 *)param_8[1] = local_198;
          *(undefined4 *)(param_8[1] + 4) = local_1a8;
          *(undefined4 *)(param_8[1] + 8) = local_1b0;
          *(float *)(param_8[1] + 0xc) = fVar34;
        }
      }
      if ((uVar10 & 4) == 0) {
        local_98 = *(undefined8 *)param_5;
        uStack_90 = *(undefined8 *)(param_5 + 2);
        local_88 = *(undefined8 *)(param_5 + 4);
        uStack_80 = *(undefined8 *)(param_5 + 6);
        FUN_100808c00(param_4,&local_98,param_8);
        if (*(float *)(param_8[1] + 0xc) <= fVar34) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)(*param_8 + 8);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)(*param_8 + 8) = uStack_70;
          *(undefined4 *)param_8[1] = local_198;
          *(undefined4 *)(param_8[1] + 4) = local_1a8;
          *(undefined4 *)(param_8[1] + 8) = local_1b0;
          *(float *)(param_8[1] + 0xc) = fVar34;
        }
      }
    }
    else {
      uVar15 = 1;
      do {
        if ((uVar10 & uVar15) == 0) {
          cVar3 = (&DAT_100b4ab6a)[lVar13];
          sVar17 = (short)cVar3;
          local_98 = *(undefined8 *)(param_5 + (long)sVar17 * 4);
          uStack_90 = *(undefined8 *)(param_5 + (long)sVar17 * 4 + 2);
          cVar4 = (&DAT_100b4ab68)[lVar13];
          local_88 = *(undefined8 *)(param_5 + (long)(short)cVar4 * 4);
          uStack_80 = *(undefined8 *)(param_5 + (long)(short)cVar4 * 4 + 2);
          uVar12 = FUN_100808c00(param_4,&local_98,param_8);
          *(short *)(param_9 + 2) = sVar17;
          sVar18 = (short)cVar3;
          if ((uVar12 & 0xc) == 0) {
            *param_9 = 2;
            *(short *)(param_9 + 4) = (short)cVar4;
            *(short *)(param_9 + 10) = sVar17;
            param_9[8] = 2;
            *(short *)(param_9 + 0xc) = (short)cVar4;
            *(short *)(param_9 + 0x12) = sVar18;
            param_9[0x10] = 2;
            *(short *)(param_9 + 0x14) = (short)cVar4;
          }
          else {
            *param_9 = 1;
            *(short *)(param_9 + 10) = sVar18;
            param_9[8] = 1;
            *(short *)(param_9 + 0x12) = sVar18;
            param_9[0x10] = 1;
          }
          plVar19 = (long *)PTR____stack_chk_guard_100c10798;
          if (fVar34 < *(float *)(param_8[1] + 0xc)) {
            *(undefined8 *)*param_8 = local_78;
            *(undefined8 *)(*param_8 + 8) = uStack_70;
            *(undefined4 *)param_8[1] = local_198;
            *(undefined4 *)(param_8[1] + 4) = local_1a8;
            *(undefined4 *)(param_8[1] + 8) = local_1b0;
            *(float *)(param_8[1] + 0xc) = fVar34;
            goto LAB_1008a054e;
          }
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)(*param_8 + 8);
          local_198 = *(undefined4 *)param_8[1];
          local_1a8 = *(undefined4 *)(param_8[1] + 4);
          local_1b0 = *(undefined4 *)(param_8[1] + 8);
          fVar34 = *(float *)(param_8[1] + 0xc);
        }
        else {
LAB_1008a054e:
        }
        uVar15 = uVar15 * 2;
        lVar13 = lVar13 + 1;
      } while (lVar13 != 3);
    }
  }
LAB_1008a0c6a:
  if (*plVar19 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

