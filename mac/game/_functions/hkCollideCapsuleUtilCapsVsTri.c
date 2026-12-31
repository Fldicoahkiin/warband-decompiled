// hkCollideCapsuleUtilCapsVsTri(hkVector4f const*, float, hkVector4f const*, float, hkpCollideTriangleUtil::PointTriangleDistanceCache const&, float, int, hkContactPoint*, hkpFeatureOutput*)  macOS 0x10089fcd0

void FUN_10089fcd0(float param_1,float param_2,float param_3,undefined1 (*param_4) [16],
                  float *param_5,float *param_6,int param_7,undefined1 (*param_8) [16],
                  undefined1 *param_9)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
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
  float fVar38;
  float local_1b0;
  float local_1a8;
  float local_198;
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
  fVar36 = param_5[8] - param_5[4];
  fVar37 = param_5[9] - param_5[5];
  fVar28 = param_5[10] - param_5[6];
  fVar30 = *param_5 - param_5[8];
  fVar31 = param_5[1] - param_5[9];
  fVar27 = param_5[2] - param_5[10];
  fVar35 = param_6[3];
  fVar32 = fVar35 * (fVar37 * fVar27 - fVar28 * fVar31);
  fVar33 = fVar35 * (fVar28 * fVar30 - fVar27 * fVar36);
  fVar34 = fVar35 * (fVar31 * fVar36 - fVar30 * fVar37);
  fVar35 = fVar35 * 0.0;
  fVar38 = *param_6;
  fVar20 = param_6[1];
  fVar24 = param_6[2];
  fVar22 = fVar24 * (param_5[4] - *param_5);
  fVar23 = fVar24 * (param_5[5] - param_5[1]);
  fVar24 = fVar24 * (param_5[6] - param_5[2]);
  local_e4[3] = fVar38 * fVar37 * fVar34 - fVar38 * fVar28 * fVar33;
  local_c8[0] = fVar38 * fVar28 * fVar32 - fVar38 * fVar36 * fVar34;
  local_b8[0] = fVar38 * fVar36 * fVar33 - fVar38 * fVar37 * fVar32;
  local_e4[4] = fVar20 * fVar31 * fVar34 - fVar20 * fVar27 * fVar33;
  local_c8[1] = fVar20 * fVar27 * fVar32 - fVar20 * fVar30 * fVar34;
  local_b8[1] = fVar20 * fVar30 * fVar33 - fVar20 * fVar31 * fVar32;
  local_e4[5] = fVar23 * fVar34 - fVar24 * fVar33;
  local_c8[2] = fVar24 * fVar32 - fVar22 * fVar34;
  local_b8[2] = fVar22 * fVar33 - fVar23 * fVar32;
  afStack_54[3] = -(fVar38 * param_6[4]);
  uStack_a0 = 0;
  local_a8 = (ulong)(uint)afStack_54[3];
  fVar20 = *(float *)*param_4 - *param_5;
  fVar24 = *(float *)(*param_4 + 4) - param_5[1];
  fVar27 = *(float *)(*param_4 + 8) - param_5[2];
  fVar28 = *(float *)param_4[1] - *param_5;
  fVar22 = *(float *)(param_4[1] + 4) - param_5[1];
  fVar23 = *(float *)(param_4[1] + 8) - param_5[2];
  fVar38 = fVar27 * local_b8[0] + fVar24 * local_c8[0] + fVar20 * local_e4[3] + afStack_54[3];
  afStack_54[0] = fVar27 * local_b8[1] + fVar24 * local_c8[1] + fVar20 * local_e4[4] + 0.0;
  afStack_54[1] = fVar27 * local_b8[2] + fVar24 * local_c8[2] + fVar20 * local_e4[5] + 0.0;
  afStack_54[2] = fVar27 * fVar34 + fVar24 * fVar33 + fVar20 * fVar32 + 0.0;
  local_58 = fVar38;
  afStack_54[3] = fVar23 * local_b8[0] + fVar22 * local_c8[0] + fVar28 * local_e4[3] + afStack_54[3]
  ;
  fStack_44 = fVar23 * local_b8[1] + fVar22 * local_c8[1] + fVar28 * local_e4[4] + 0.0;
  fStack_40 = fVar23 * local_b8[2] + fVar22 * local_c8[2] + fVar28 * local_e4[5] + 0.0;
  fStack_3c = fVar23 * fVar34 + fVar22 * fVar33 + fVar28 * fVar32 + 0.0;
  fVar20 = param_1 + param_2;
  fVar22 = fVar20 + param_3;
  fVar24 = 1.8446726e+19 - (fVar20 + fVar20);
  *(float *)((long)param_8[1] + 0xc) = fVar24;
  *(float *)((long)param_8[3] + 0xc) = fVar24;
  *(float *)((long)param_8[5] + 0xc) = fVar24;
  fStack_cc = fVar32;
  local_c8[3] = fVar33;
  local_b8[3] = fVar34;
  if ((-fVar22 <= fStack_3c || -fVar22 <= afStack_54[2]) &&
      (byte)(((fVar22 < fStack_3c) << 3 |
             (fVar22 < fStack_40) << 2 | (fVar22 < fStack_44) * '\x02' | fVar22 < afStack_54[3]) &
            ((fVar22 < afStack_54[2]) << 3 |
            (fVar22 < afStack_54[1]) << 2 | (fVar22 < afStack_54[0]) * '\x02' | fVar22 < fVar38)) ==
      0) {
    uVar14 = (uint)(afStack_54[1] < 0.0) << 2 |
             (uint)(afStack_54[0] < 0.0) * 2 | (uint)(fVar38 < 0.0);
    iVar16 = (uint)(afStack_54[2] < 0.0) * 8;
    local_60[0] = uVar14 + iVar16;
    uVar10 = (uint)(fStack_40 < 0.0) << 2 |
             (uint)(fStack_44 < 0.0) * 2 | (uint)(afStack_54[3] < 0.0);
    iVar15 = (uint)(fStack_3c < 0.0) * 8;
    local_60[1] = uVar10 + iVar15;
    if (iVar16 != iVar15) {
      fVar22 = afStack_54[2] - fStack_3c;
      fVar24 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                      0x7f000000U - (int)fVar22);
      fVar24 = (2.0 - fVar22 * fVar24) * fVar24;
      fVar24 = (2.0 - fVar22 * fVar24) * fVar24;
      fVar24 = (2.0 - fVar22 * fVar24) * fVar24 * afStack_54[2];
      fVar22 = afStack_54[3] - fVar38;
      if ((byte)((fVar24 * (fStack_40 - afStack_54[1]) + afStack_54[1] < 0.0) << 2 |
                ((fStack_44 - afStack_54[0]) * fVar24 + afStack_54[0] < 0.0) * '\x02' |
                fVar22 * fVar24 + fVar38 < 0.0) == 7) {
        fVar24 = -3.40282e+38;
        *(float *)((long)param_8[3] + 0xc) = -3.40282e+38;
        if (uVar14 == 7) {
          fVar23 = -ABS(afStack_54[2]) - fVar20;
          if (-3.40282e+38 < fVar23) {
            if (0.0 <= afStack_54[2]) {
              fVar24 = -param_2 - afStack_54[2];
              fVar27 = fVar24 * fVar32 + *(float *)*param_4;
              fVar28 = fVar24 * fVar33 + *(float *)(*param_4 + 4);
              fVar30 = fVar24 * fVar34 + *(float *)(*param_4 + 8);
              fVar24 = fVar24 * fVar35 + *(float *)(*param_4 + 0xc);
              *(float *)param_8[3] = -fVar32;
              *(float *)((long)param_8[3] + 4) = -fVar33;
              *(float *)((long)param_8[3] + 8) = -fVar34;
              *(float *)((long)param_8[3] + 0xc) = -fVar35;
            }
            else {
              *(float *)param_8[3] = fVar32;
              *(float *)((long)param_8[3] + 4) = fVar33;
              *(float *)((long)param_8[3] + 8) = fVar34;
              *(float *)((long)param_8[3] + 0xc) = fVar35;
              fVar24 = param_2 - afStack_54[2];
              fVar27 = fVar24 * fVar32 + *(float *)*param_4;
              fVar28 = fVar24 * fVar33 + *(float *)(*param_4 + 4);
              fVar30 = fVar24 * fVar34 + *(float *)(*param_4 + 8);
              fVar24 = fVar24 * fVar35 + *(float *)(*param_4 + 0xc);
            }
            *(float *)param_8[2] = fVar27;
            *(float *)((long)param_8[2] + 4) = fVar28;
            *(float *)((long)param_8[2] + 8) = fVar30;
            *(float *)((long)param_8[2] + 0xc) = fVar24;
            *(float *)((long)param_8[3] + 0xc) = fVar23;
            fVar24 = fVar23;
          }
        }
        if (uVar10 == 7) {
          fVar23 = -ABS(fStack_3c) - fVar20;
          if (fVar24 < fVar23) {
            if (0.0 <= fStack_3c) {
              fVar30 = -param_2 - fStack_3c;
              fVar24 = fVar30 * fVar32 + *(float *)param_4[1];
              fVar27 = fVar30 * fVar33 + *(float *)(param_4[1] + 4);
              fVar28 = fVar30 * fVar34 + *(float *)(param_4[1] + 8);
              fVar30 = fVar30 * fVar35 + *(float *)(param_4[1] + 0xc);
              *(float *)param_8[3] = -fVar32;
              *(float *)((long)param_8[3] + 4) = -fVar33;
              *(float *)((long)param_8[3] + 8) = -fVar34;
              *(float *)((long)param_8[3] + 0xc) = -fVar35;
            }
            else {
              *(float *)param_8[3] = fVar32;
              *(float *)((long)param_8[3] + 4) = fVar33;
              *(float *)((long)param_8[3] + 8) = fVar34;
              *(float *)((long)param_8[3] + 0xc) = fVar35;
              fVar30 = param_2 - fStack_3c;
              fVar24 = fVar30 * fVar32 + *(float *)param_4[1];
              fVar27 = fVar30 * fVar33 + *(float *)(param_4[1] + 4);
              fVar28 = fVar30 * fVar34 + *(float *)(param_4[1] + 8);
              fVar30 = fVar30 * fVar35 + *(float *)(param_4[1] + 0xc);
            }
            *(float *)param_8[2] = fVar24;
            *(float *)((long)param_8[2] + 4) = fVar27;
            *(float *)((long)param_8[2] + 8) = fVar28;
            *(float *)((long)param_8[2] + 0xc) = fVar30;
            *(float *)((long)param_8[3] + 0xc) = fVar23;
            fVar24 = fVar23;
          }
        }
        local_e4[0] = fStack_44 - afStack_54[0];
        local_e4[1] = fStack_40 - afStack_54[1];
        local_e4[2] = fStack_3c - afStack_54[2];
        lVar12 = 0;
        fVar23 = fVar22;
        while( true ) {
          fVar28 = fVar23 * fVar23 + local_e4[2] * local_e4[2];
          fVar27 = (float)((int)((int)fVar28 + 0x7f800000U ^ (uint)fVar28) >> 0x1f &
                          0x7f000000U - (int)fVar28);
          fVar27 = (2.0 - fVar28 * fVar27) * fVar27;
          fVar27 = (2.0 - fVar28 * fVar27) * fVar27;
          fVar27 = (2.0 - fVar28 * fVar27) * fVar27;
          fVar28 = fVar23 * afStack_54[2] - local_e4[2] * fVar38;
          fVar28 = fVar28 * fVar28 * fVar27;
          if (((fVar28 < (fVar20 + fVar24) * (fVar20 + fVar24)) &&
              (fVar27 = (fVar38 * fVar23 + local_e4[2] * afStack_54[2]) * fVar27, fVar27 < 0.0001))
             && (-1.0001 < fVar27)) {
            if (local_e4[2] < 0.0) {
              fVar23 = -fVar23;
              fVar38 = -local_e4[2];
            }
            else {
              fVar38 = local_e4[2];
            }
            fVar27 = -fVar27;
            fVar31 = local_e4[lVar12 + 3] * fVar38 - fVar32 * fVar23;
            fVar30 = local_c8[lVar12] * fVar38 - fVar33 * fVar23;
            fVar37 = local_b8[lVar12] * fVar38 - fVar34 * fVar23;
            fVar25 = fVar37 * fVar37 + fVar30 * fVar30 + fVar31 * fVar31;
            fVar24 = 0.0;
            fVar36 = 0.0;
            if (0.0 < fVar25) {
              fVar26 = fVar25 * 0.5;
              fVar36 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
              fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
              fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
              fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar26 * fVar36;
            }
            fVar29 = (fVar38 * 0.0 - fVar23 * fVar35) * fVar36;
            *(float *)param_8[3] = fVar31 * fVar36;
            *(float *)((long)param_8[3] + 4) = fVar30 * fVar36;
            *(float *)((long)param_8[3] + 8) = fVar37 * fVar36;
            *(float *)((long)param_8[3] + 0xc) = fVar29;
            fVar38 = *(float *)(*param_4 + 4);
            fVar23 = *(float *)(*param_4 + 8);
            fVar25 = *(float *)(*param_4 + 0xc);
            fVar26 = *(float *)(param_4[1] + 4);
            fVar5 = *(float *)(param_4[1] + 8);
            fVar6 = *(float *)(param_4[1] + 0xc);
            if (0.0 < fVar28) {
              fVar24 = SQRT(fVar28);
            }
            fVar28 = fVar24 + param_2;
            *(float *)param_8[2] =
                 fVar27 * (*(float *)param_4[1] - *(float *)*param_4) + *(float *)*param_4 +
                 fVar28 * fVar31 * fVar36;
            *(float *)((long)param_8[2] + 4) =
                 fVar27 * (fVar26 - fVar38) + fVar38 + fVar28 * fVar30 * fVar36;
            *(float *)((long)param_8[2] + 8) =
                 fVar27 * (fVar5 - fVar23) + fVar23 + fVar28 * fVar37 * fVar36;
            *(float *)((long)param_8[2] + 0xc) =
                 fVar27 * (fVar6 - fVar25) + fVar25 + fVar28 * fVar29;
            fVar24 = -fVar24 - fVar20;
            *(float *)((long)param_8[3] + 0xc) = fVar24;
          }
          if (lVar12 == 2) break;
          fVar23 = local_e4[lVar12];
          fVar38 = afStack_54[lVar12];
          lVar12 = lVar12 + 1;
        }
        local_e8 = fVar22;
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
    bVar7 = false;
    if ((uVar10 & 7) == 7) {
      uVar10 = 0;
      goto LAB_1008a0c8e;
    }
    if (param_7 == 0) {
      bVar7 = true;
      uVar10 = 0;
      do {
        uVar14 = 1;
        lVar12 = 0;
        do {
          if (bVar7) {
            uVar11 = local_60[1] & local_60[0] & uVar14;
          }
          else {
            uVar11 = local_60[(int)uVar10] & uVar14;
          }
          if (uVar11 == 0) {
            cVar3 = (&DAT_100b4ab6a)[lVar12];
            cVar4 = (&DAT_100b4ab68)[lVar12];
            pfVar1 = param_5 + (long)cVar4 * 4;
            pfVar2 = param_5 + (long)cVar3 * 4;
            local_108 = *pfVar1 - *pfVar2;
            fStack_104 = pfVar1[1] - pfVar2[1];
            fStack_100 = pfVar1[2] - pfVar2[2];
            fStack_fc = pfVar1[3] - pfVar2[3];
            uVar11 = FUN_100808890(param_4,&local_f8,param_5 + (long)cVar3 * 4,&local_108,&local_138
                                  );
            if (param_9 != (undefined1 *)0x0) {
              lVar13 = (long)(int)uVar10;
              *(short *)(param_9 + lVar13 * 8 + 2) = (short)cVar3;
              if ((uVar11 & 0xc) == 0) {
                param_9[lVar13 * 8] = 2;
                *(short *)(param_9 + lVar13 * 8 + 4) = (short)cVar4;
              }
              else {
                param_9[lVar13 * 8] = 1;
              }
            }
            fVar38 = *(float *)((long)param_8[1] + 0xc) + fVar20;
            if (local_118 < fVar38 * fVar38) {
              uVar8 = uVar10;
              if (((uVar11 >> (uVar10 & 0x1f) & 1) == 0) || (uVar8 = 1, bVar7)) {
                uVar10 = uVar8;
                if (uVar11 == 0) {
                  fVar38 = fStack_f4 * fStack_100 - fStack_f0 * fStack_104;
                  fVar24 = fStack_f0 * local_108 - fStack_100 * local_f8;
                  fVar22 = fStack_104 * local_f8 - fStack_f4 * local_108;
                  fVar23 = 0.0;
                }
                else {
                  if (local_118 <= 1.4210855e-14) {
                    local_128 = local_e4[lVar12 + 3];
                    fStack_124 = local_c8[lVar12];
                    fStack_120 = local_b8[lVar12];
                    fStack_11c = 0.0;
                    fVar38 = fStack_f4 * fStack_100 - fStack_f0 * fStack_104;
                    fVar24 = fStack_f0 * local_108 - fStack_100 * local_f8;
                    fVar22 = fStack_104 * local_f8 - fStack_f4 * local_108;
                    if (1.4210855e-14 < fVar22 * fVar22 + fVar24 * fVar24 + fVar38 * fVar38) {
                      fVar23 = 0.0;
                      goto LAB_1008a103a;
                    }
                  }
                  fVar38 = local_128;
                  fVar24 = fStack_124;
                  fVar22 = fStack_120;
                  fVar23 = fStack_11c;
                }
LAB_1008a103a:
                fVar27 = fVar22 * fVar22 + fVar24 * fVar24 + fVar38 * fVar38;
                fVar28 = 0.0;
                if (0.0 < fVar27) {
                  fVar28 = fVar27 * 0.5;
                  fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) &
                                  (int)fVar27 + 0x7f800000 >> 0x1f);
                  fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                  fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                  fVar28 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                }
                fVar38 = fVar38 * fVar28;
                fVar24 = fVar24 * fVar28;
                fVar22 = fVar22 * fVar28;
                fVar23 = fVar23 * fVar28;
                fVar27 = fStack_120 * fVar22 + fStack_124 * fVar24 + local_128 * fVar38;
                if ((int)fVar27 < 0) {
                  fVar38 = -fVar38;
                  fVar24 = -fVar24;
                  fVar22 = -fVar22;
                  fVar23 = -fVar23;
                  fVar27 = -fVar27;
                }
                fVar28 = param_2 - fVar27;
                *(float *)*param_8 = fVar38 * fVar28 + local_138;
                *(float *)((long)*param_8 + 4) = fVar24 * fVar28 + local_134;
                *(float *)((long)*param_8 + 8) = local_130 + fVar22 * fVar28;
                *(float *)((long)*param_8 + 0xc) = local_12c + fVar23 * fVar28;
                *(float *)param_8[1] = fVar38;
                *(float *)((long)param_8[1] + 4) = fVar24;
                *(float *)((long)param_8[1] + 8) = fVar22;
                *(float *)((long)param_8[1] + 0xc) = fVar27 - fVar20;
              }
            }
          }
          uVar14 = uVar14 * 2;
          lVar12 = lVar12 + 1;
        } while (lVar12 != 3);
        plVar19 = (long *)PTR____stack_chk_guard_100c10798;
        while( true ) {
          if (bVar7) goto LAB_1008a0c6a;
          param_8 = param_8 + 2;
          uVar10 = uVar10 + 1;
LAB_1008a0c8e:
          if (1 < (int)uVar10) goto LAB_1008a0c6a;
          lVar12 = (long)(int)uVar10;
          if ((local_60[lVar12] & 7) != 7) break;
          if ((local_60[lVar12] & 8) == 0) {
            fVar38 = afStack_54[lVar12 * 4 + 2];
            fVar24 = param_2 - fVar38;
            auVar21._0_4_ = fVar32 * fVar24 + *(float *)param_4[lVar12];
            auVar21._4_4_ = fVar33 * fVar24 + *(float *)(param_4[lVar12] + 4);
            auVar21._8_4_ = *(float *)(param_4[lVar12] + 8) + fVar34 * fVar24;
            auVar21._12_4_ = *(float *)(param_4[lVar12] + 0xc) + fVar35 * fVar24;
            *(float *)param_8[1] = fVar32;
            *(float *)((long)param_8[1] + 4) = fVar33;
            *(float *)((long)param_8[1] + 8) = fVar34;
            *(float *)((long)param_8[1] + 0xc) = fVar38 - fVar20;
          }
          else {
            fVar38 = afStack_54[lVar12 * 4 + 2];
            fVar24 = -param_2 - fVar38;
            auVar21._0_4_ = fVar32 * fVar24 + *(float *)param_4[lVar12];
            auVar21._4_4_ = fVar33 * fVar24 + *(float *)(param_4[lVar12] + 4);
            auVar21._8_4_ = *(float *)(param_4[lVar12] + 8) + fVar34 * fVar24;
            auVar21._12_4_ = *(float *)(param_4[lVar12] + 0xc) + fVar35 * fVar24;
            *(float *)param_8[1] = -0.0 - fVar32;
            *(float *)((long)param_8[1] + 4) = -0.0 - fVar33;
            *(float *)((long)param_8[1] + 8) = -0.0 - fVar34;
            *(float *)((long)param_8[1] + 0xc) = -fVar38 - fVar20;
          }
          *param_8 = auVar21;
          if (param_9 != (undefined1 *)0x0) {
            param_9[lVar12 * 8] = 3;
            *(undefined2 *)(param_9 + lVar12 * 8 + 2) = 0;
            *(undefined4 *)(param_9 + lVar12 * 8 + 4) = 0x20001;
          }
        }
      } while( true );
    }
    lVar12 = 0;
    *(float *)((long)param_8[1] + 0xc) = param_3;
    *(float *)((long)param_8[3] + 0xc) = param_3;
    *(float *)((long)param_8[5] + 0xc) = param_3;
    fVar35 = 3.40282e+38;
    local_78 = 0;
    uStack_70 = 0;
    local_198 = 0.0;
    local_1a8 = 0.0;
    local_1b0 = 0.0;
    if (param_9 == (undefined1 *)0x0) {
      local_178 = 3.40282e+38;
      if ((uVar10 & 1) == 0) {
        local_98 = *(undefined8 *)(param_5 + 4);
        uStack_90 = *(undefined8 *)(param_5 + 6);
        local_88 = *(undefined8 *)(param_5 + 8);
        uStack_80 = *(undefined8 *)(param_5 + 10);
        FUN_100808c00(param_1,param_2,(float *)param_4,(float *)&local_98,(float *)param_8);
        fVar35 = *(float *)((long)param_8[1] + 0xc);
        if (fVar35 <= 3.40282e+38) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)((long)*param_8 + 8);
          local_198 = *(float *)param_8[1];
          local_1a8 = *(float *)((long)param_8[1] + 4);
          local_1b0 = *(float *)((long)param_8[1] + 8);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)((long)*param_8 + 8) = uStack_70;
          *(float *)param_8[1] = 0.0;
          *(float *)((long)param_8[1] + 4) = 0.0;
          *(float *)((long)param_8[1] + 8) = 0.0;
          *(float *)((long)param_8[1] + 0xc) = 3.40282e+38;
          fVar35 = local_178;
        }
      }
      else {
        fVar35 = 3.40282e+38;
      }
      if ((uVar10 & 2) == 0) {
        local_98 = *(undefined8 *)(param_5 + 8);
        uStack_90 = *(undefined8 *)(param_5 + 10);
        local_88 = *(undefined8 *)param_5;
        uStack_80 = *(undefined8 *)(param_5 + 2);
        FUN_100808c00(param_1,param_2,(float *)param_4,(float *)&local_98,(float *)param_8);
        if (*(float *)((long)param_8[1] + 0xc) <= fVar35) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)((long)*param_8 + 8);
          local_198 = *(float *)param_8[1];
          local_1a8 = *(float *)((long)param_8[1] + 4);
          local_1b0 = *(float *)((long)param_8[1] + 8);
          fVar35 = *(float *)((long)param_8[1] + 0xc);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)((long)*param_8 + 8) = uStack_70;
          *(float *)param_8[1] = local_198;
          *(float *)((long)param_8[1] + 4) = local_1a8;
          *(float *)((long)param_8[1] + 8) = local_1b0;
          *(float *)((long)param_8[1] + 0xc) = fVar35;
        }
      }
      if ((uVar10 & 4) == 0) {
        local_98 = *(undefined8 *)param_5;
        uStack_90 = *(undefined8 *)(param_5 + 2);
        local_88 = *(undefined8 *)(param_5 + 4);
        uStack_80 = *(undefined8 *)(param_5 + 6);
        FUN_100808c00(param_1,param_2,(float *)param_4,(float *)&local_98,(float *)param_8);
        if (*(float *)((long)param_8[1] + 0xc) <= fVar35) {
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)((long)*param_8 + 8);
        }
        else {
          *(undefined8 *)*param_8 = local_78;
          *(undefined8 *)((long)*param_8 + 8) = uStack_70;
          *(float *)param_8[1] = local_198;
          *(float *)((long)param_8[1] + 4) = local_1a8;
          *(float *)((long)param_8[1] + 8) = local_1b0;
          *(float *)((long)param_8[1] + 0xc) = fVar35;
        }
      }
    }
    else {
      uVar14 = 1;
      do {
        if ((uVar10 & uVar14) == 0) {
          cVar3 = (&DAT_100b4ab6a)[lVar12];
          sVar17 = (short)cVar3;
          local_98 = *(undefined8 *)(param_5 + (long)sVar17 * 4);
          uStack_90 = *(undefined8 *)(param_5 + (long)sVar17 * 4 + 2);
          cVar4 = (&DAT_100b4ab68)[lVar12];
          local_88 = *(undefined8 *)(param_5 + (long)(short)cVar4 * 4);
          uStack_80 = *(undefined8 *)(param_5 + (long)(short)cVar4 * 4 + 2);
          bVar9 = FUN_100808c00(param_1,param_2,(float *)param_4,(float *)&local_98,(float *)param_8
                               );
          *(short *)(param_9 + 2) = sVar17;
          sVar18 = (short)cVar3;
          if ((bVar9 & 0xc) == 0) {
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
          if (fVar35 < *(float *)((long)param_8[1] + 0xc)) {
            *(undefined8 *)*param_8 = local_78;
            *(undefined8 *)((long)*param_8 + 8) = uStack_70;
            *(float *)param_8[1] = local_198;
            *(float *)((long)param_8[1] + 4) = local_1a8;
            *(float *)((long)param_8[1] + 8) = local_1b0;
            *(float *)((long)param_8[1] + 0xc) = fVar35;
            goto LAB_1008a054e;
          }
          local_78 = *(undefined8 *)*param_8;
          uStack_70 = *(undefined8 *)((long)*param_8 + 8);
          local_198 = *(float *)param_8[1];
          local_1a8 = *(float *)((long)param_8[1] + 4);
          local_1b0 = *(float *)((long)param_8[1] + 8);
          fVar35 = *(float *)((long)param_8[1] + 0xc);
        }
        else {
LAB_1008a054e:
        }
        uVar14 = uVar14 * 2;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 3);
    }
  }
LAB_1008a0c6a:
  if (*plVar19 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

