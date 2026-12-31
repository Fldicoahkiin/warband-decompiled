// Terrain_generator::plot_tracks()  macOS 0x100972744

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100972744(uint *param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  void *pvVar2;
  long *plVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  int iVar20;
  undefined4 uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  float *pfVar32;
  uint uVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar45;
  undefined1 in_XMM2 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  undefined8 local_108;
  undefined4 local_100;
  float *local_f8;
  ulong local_f0;
  uint *local_e8;
  int *local_e0;
  int local_d8;
  int local_d4;
  int local_d0;
  undefined4 local_cc;
  ulong local_c8;
  ulong local_c0;
  int local_b4;
  float local_b0;
  uint local_ac;
  ulong local_a8;
  uint *local_a0;
  float local_98 [8];
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_cc = param_4;
  FUN_10093e2c6();
  DAT_1012c4b10 = *param_1 & 0x7fffffff;
  fVar35 = (float)((param_1[5] & 3) + 2);
  param_1[0x3e486c] = (uint)fVar35;
  uVar9 = param_1[3];
  *(byte *)((long)param_1 + 0xf932a5) = (byte)(uVar9 >> 0x1f);
  param_1[0x2d6] = (uint)(float)(uVar9 & 0x3ff);
  auVar42._4_12_ = in_XMM2._4_12_;
  fVar39 = (float)(uVar9 >> 10 & 0x3ff);
  param_1[0x2d7] = (uint)fVar39;
  *(undefined8 *)(param_1 + 0x3e486a) = param_2;
  uVar9 = (uint)((float)(uVar9 & 0x3ff) / fVar35);
  param_1[0x2d8] = uVar9;
  auVar42._0_4_ = fVar39 / fVar35;
  uVar14 = (uint)auVar42._0_4_;
  param_1[0x2d9] = uVar14;
  if (0xfa < (int)uVar9) {
    param_1[0x2d8] = 0xfa;
    uVar9 = 0xfa;
  }
  if (0xfa < (int)uVar14) {
    param_1[0x2d9] = 0xfa;
    uVar14 = 0xfa;
  }
  if ((int)uVar9 < 0x28) {
    param_1[0x2d8] = 0x28;
    uVar9 = 0x28;
  }
  if ((int)uVar14 < 0x28) {
    param_1[0x2d9] = 0x28;
    uVar14 = 0x28;
  }
  param_1[0x2d6] = (uint)((float)(int)uVar9 * fVar35);
  param_1[0x2d7] = (uint)((float)(int)uVar14 * fVar35);
  param_1[0x3e4c87] = 0;
  param_1[0x3e4c88] = 0;
  param_1[0x3e4c89] = 0;
  FUN_100978818(param_1);
  uVar9 = param_1[0x2d9];
  if (-1 < (int)uVar9) {
    uVar15 = (ulong)param_1[0x2d8];
    pfVar32 = (float *)(param_1 + 0x2dc);
    fVar35 = s_333_333__100b4c640._0_4_;
    fVar39 = s_333_333__100b4c640._4_4_;
    fVar46 = s_333_333__100b4c640._8_4_;
    fVar36 = s_333_333__100b4c640._12_4_;
    lVar31 = 0;
    do {
      if (-1 < (int)uVar15) {
        lVar22 = -1;
        pfVar26 = pfVar32;
        do {
          lVar22 = lVar22 + 1;
          fVar40 = (float)(int)lVar22 * (float)param_1[0x3e486c];
          fVar45 = (float)(int)lVar31 * (float)param_1[0x3e486c];
          *pfVar26 = fVar40;
          pfVar26[1] = fVar45;
          pfVar26[2] = 0.0;
          pfVar26[4] = -NAN;
          pfVar26[5] = -NAN;
          pfVar26[6] = 1.0;
          pfVar26[7] = 0.0;
          auVar42._0_8_ = CONCAT44(fVar45 * fVar39,fVar40 * fVar35);
          auVar42._8_4_ = fVar46 * 0.0;
          auVar42._12_4_ = fVar36 * 0.0;
          *(undefined8 *)(pfVar26 + 0xc) = auVar42._0_8_;
          pfVar26[0xe] = 0.0;
          pfVar26[0xf] = 1.0;
          pfVar26[0x11] = -NAN;
          pfVar26[0x12] = 1.0;
          pfVar26[0x1d] = 0.0;
          pfVar26[0x1e] = 0.0;
          pfVar26[0x1b] = 0.0;
          pfVar26[0x1c] = 0.0;
          pfVar26[0x19] = 0.0;
          pfVar26[0x1a] = 0.0;
          pfVar26[0x17] = 0.0;
          pfVar26[0x18] = 0.0;
          pfVar26[0x15] = 0.0;
          pfVar26[0x16] = 0.0;
          pfVar26[0x13] = 0.0;
          pfVar26[0x14] = 0.0;
          pfVar26[0x1f] = 0.0;
          pfVar26[0x20] = 0.0;
          pfVar26[0x21] = 0.0;
          pfVar26[0x22] = 0.0;
          pfVar26[0x23] = -NAN;
          pfVar26[0x24] = 1.0;
          uVar15 = (ulong)(int)param_1[0x2d8];
          pfVar26 = pfVar26 + 0x2447;
        } while (lVar22 < (long)uVar15);
        uVar9 = param_1[0x2d9];
      }
      pfVar32 = pfVar32 + 0x25;
      bVar4 = lVar31 < (int)uVar9;
      lVar31 = lVar31 + 1;
    } while (bVar4);
    if (0 < (int)uVar9) {
      puVar19 = param_1 + 0x239486;
      lVar31 = 0;
      do {
        if (0 < (int)uVar15) {
          lVar22 = 0;
          puVar16 = puVar19;
          do {
            puVar16[-9] = 0;
            puVar16[-8] = 0x3f800000;
            puVar16[-0xb] = 0;
            puVar16[-10] = 0;
            puVar16[-0xd] = 0;
            puVar16[-0xc] = 0;
            puVar16[-6] = 0;
            puVar16[-5] = 0;
            puVar16[-4] = 0x3f800000;
            puVar16[-2] = 0xffffffff;
            puVar16[-1] = 0xffffffff;
            puVar16[0xc] = 0;
            puVar16[0xd] = 0;
            puVar16[10] = 0;
            puVar16[0xb] = 0;
            puVar16[8] = 0;
            puVar16[9] = 0;
            puVar16[6] = 0;
            puVar16[7] = 0;
            puVar16[4] = 0;
            puVar16[5] = 0;
            puVar16[2] = 0;
            puVar16[3] = 0;
            puVar16[0] = 0;
            puVar16[1] = 0;
            puVar16[0xe] = 0;
            lVar22 = lVar22 + 1;
            uVar15 = (ulong)(int)param_1[0x2d8];
            puVar16 = puVar16 + 7000;
          } while (lVar22 < (long)uVar15);
          uVar9 = param_1[0x2d9];
        }
        lVar31 = lVar31 + 1;
        puVar19 = puVar19 + 0x1c;
      } while (lVar31 < (int)uVar9);
    }
  }
  local_e0 = param_3;
  local_a0 = param_1;
  FUN_100978af0(param_1);
  DAT_1012c4b10 = param_1[1] & 0x7fffffff;
  if (*(char *)((long)param_1 + 0xf932a5) == '\0') {
    uVar15 = 0;
    puVar19 = param_1;
  }
  else {
    local_e8 = param_1 + 0x2e3;
    local_a8 = local_a8 & 0xffffffff00000000;
    local_ac = 0;
    uVar15 = 0;
    iVar25 = 0;
    do {
      pfVar32 = (float *)(param_1 +
                         (long)(int)local_ac * 0x2447 + (long)(int)(uint)local_a8 * 0x25 + 0x2dc);
      local_ac = 0;
      iVar11 = 0x13;
      fVar35 = -10000.0;
      local_a8 = local_a8 & 0xffffffff00000000;
      local_c0 = uVar15;
      local_b4 = iVar25;
      while( true ) {
        uVar9 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if (0.5 <= (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          iVar25 = 0;
          if (4 < (int)param_1[0x2d8]) {
            uVar9 = uVar9 * 0x343fd + 0x269ec3;
            iVar25 = (int)((long)(ulong)(uVar9 >> 0x10 & 0x7fff) % (long)(int)(param_1[0x2d8] - 3));
          }
          uVar14 = iVar25 + 3;
          uVar33 = uVar9 * 0x343fd + 0x269ec3;
          uVar9 = (uVar33 >> 0x10 & 3) + 3;
          DAT_1012c4b10 = uVar33 * 0x343fd + 0x269ec3;
          if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            uVar9 = param_1[0x2d9] - uVar9;
          }
        }
        else {
          uVar9 = uVar9 * 0x343fd + 0x269ec3;
          uVar14 = (uVar9 >> 0x10 & 3) + 3;
          DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
          if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            uVar14 = param_1[0x2d8] - uVar14;
          }
          iVar25 = 0;
          if (4 < (int)param_1[0x2d9]) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            iVar25 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) %
                          (long)(int)(param_1[0x2d9] - 3));
          }
          uVar9 = iVar25 + 3;
        }
        auVar42 = ZEXT416((uint)(pfVar32[2] + (float)param_1[0x3e4ca2]));
        local_78 = CONCAT44(pfVar32[1] + (float)param_1[0x3e4ca1],
                            *pfVar32 + (float)param_1[0x3e4ca0]);
        local_70 = (ulong)(uint)(pfVar32[2] + (float)param_1[0x3e4ca2]);
        local_b0 = fVar35;
        FUN_100906bbb(param_1[0x3e4c9f],1,&local_78,local_98);
        fVar35 = local_98[0] + local_98[1] + local_98[2];
        uVar33 = (uint)local_a8;
        if (local_b0 < fVar35) {
          uVar33 = uVar9;
        }
        local_a8 = CONCAT44(local_a8._4_4_,uVar33);
        if (local_b0 < fVar35) {
          local_ac = uVar14;
        }
        param_1 = local_a0;
        if (iVar11 == 0) break;
        if (fVar35 <= local_b0) {
          fVar35 = local_b0;
        }
        iVar11 = iVar11 + -1;
      }
      uVar9 = local_a0[0x2d8];
      uVar14 = local_a0[0x2d9];
      uVar28 = 0;
      uVar15 = (ulong)local_ac;
      bVar4 = false;
      do {
        uVar10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        DAT_1012c4b10 = uVar10 * 0x343fd + 0x269ec3;
        fVar35 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        if (0.5 <= (float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          local_d8 = 0;
          local_b0 = (float)0;
          if (fVar35 < 0.5) {
            local_b0 = (float)(uVar14 + 1);
          }
          if (0 < (int)uVar9) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_d8 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)(int)(uVar9 + 1))
            ;
          }
        }
        else {
          local_b0 = 0.0;
          local_d8 = 0;
          if (fVar35 < 0.5) {
            local_d8 = uVar9 + 1;
          }
          if (0 < (int)uVar14) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_b0 = (float)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) %
                              (long)(int)(uVar14 + 1));
          }
        }
        iVar11 = local_d8 - local_ac;
        iVar25 = -iVar11;
        if (0 < iVar11) {
          iVar25 = iVar11;
        }
        iVar20 = (int)local_b0 - uVar33;
        iVar30 = -iVar20;
        if (0 < iVar20) {
          iVar30 = iVar20;
        }
        bVar5 = true;
        if ((float)(iVar30 + iVar25) <= (float)(int)(uVar14 + uVar9) * 0.7) {
          bVar5 = bVar4;
        }
        if (0x30 < uVar28) break;
        uVar28 = uVar28 + 1;
        bVar4 = bVar5;
      } while (!bVar5);
      if (bVar5) {
        fVar39 = (float)iVar11;
        fVar35 = (float)iVar20;
        fVar46 = SQRT(fVar35 * fVar35 + fVar39 * fVar39);
        if (fVar46 <= 0.0) {
          fVar39 = 0.0;
          fVar35 = 1.0;
        }
        else {
          fVar39 = fVar39 / fVar46;
          fVar35 = fVar35 / fVar46;
        }
        lVar31 = 0;
        do {
          fVar36 = (float)(int)(&DAT_100b4f0a0)[lVar31 * 2];
          local_98[lVar31 * 2 + 8] = fVar36;
          fVar46 = (float)(int)(&DAT_100b4f0a4)[lVar31 * 2];
          local_98[lVar31 * 2 + 9] = fVar46;
          fVar40 = SQRT(fVar46 * fVar46 + fVar36 * fVar36);
          if (fVar40 <= 0.0) {
            local_98[lVar31 * 2 + 8] = 0.0;
            fVar46 = 1.0;
          }
          else {
            local_98[lVar31 * 2 + 8] = fVar36 / fVar40;
            fVar46 = fVar46 / fVar40;
          }
          local_98[lVar31 * 2 + 9] = fVar46;
          lVar31 = lVar31 + 1;
        } while (lVar31 != 8);
        fVar46 = 0.0;
        uVar37 = CONCAT44(fVar35,fVar39);
        lVar31 = (long)(int)uVar33;
        *(byte *)(local_a0 + (long)(int)local_ac * 0x2447 + lVar31 * 0x25 + 0x2e3) =
             (byte)local_a0[(long)(int)local_ac * 0x2447 + lVar31 * 0x25 + 0x2e3] | 4;
        *(undefined8 *)(local_a0 + (long)(int)local_ac * 0x2447 + lVar31 * 0x25 + 0x2ea) = uVar37;
        (local_a0 + (long)(int)local_ac * 0x2447 + lVar31 * 0x25 + 0x2e8)[0] = 0;
        (local_a0 + (long)(int)local_ac * 0x2447 + lVar31 * 0x25 + 0x2e8)[1] = 0;
        fVar35 = 10000.0;
        uVar27 = (ulong)uVar33;
        uVar12 = 0;
        uVar7 = 0;
        while( true ) {
          local_f0 = uVar7;
          uVar9 = local_a0[4];
          fVar40 = (float)(local_d8 - (int)uVar15);
          fVar36 = (float)((int)local_b0 - (int)uVar27);
          fVar39 = SQRT(fVar36 * fVar36 + fVar40 * fVar40);
          uVar14 = local_a0[0x2d8];
          uVar33 = local_a0[0x2d9];
          lVar31 = (long)(int)uVar15;
          lVar22 = (long)(int)uVar27;
          if (0.0 < fVar39) {
            fVar40 = fVar40 / fVar39;
          }
          else {
            fVar40 = 0.0;
          }
          local_d0 = (int)local_f0 + -0x1e;
          local_d4 = uVar33 - 0x14;
          local_f8 = (float *)(local_a0 + lVar31 * 0x2447 + lVar22 * 0x25 + 0x2de);
          fVar45 = (float)((ulong)uVar37 >> 0x20);
          lVar13 = 0;
          local_c8 = uVar12;
          do {
            local_98[lVar13] = 0.0;
            lVar17 = (int)(&DAT_100b4f0a4)[lVar13 * 2] + lVar22;
            iVar11 = (int)((int)(&DAT_100b4f0a0)[lVar13 * 2] + lVar31);
            iVar25 = 0x14 - iVar11;
            if (iVar25 < 0) {
              iVar25 = 0;
            }
            iVar30 = (iVar11 - uVar14) + 0x14;
            if (iVar30 < 0) {
              iVar30 = 0;
            }
            iVar34 = (int)lVar17;
            iVar20 = 0x14 - iVar34;
            if (iVar20 < 0) {
              iVar20 = 0;
            }
            iVar24 = (iVar34 - uVar33) + 0x14;
            if (iVar24 < 0) {
              iVar24 = 0;
            }
            iVar24 = iVar20 + iVar25 + iVar30 + iVar24;
            fVar41 = 0.0;
            if ((iVar24 != 0) &&
               (((((iVar11 < 0x15 && (local_98[lVar13 * 2 + 8] <= 0.0)) ||
                  ((iVar34 < 0x15 && (local_98[lVar13 * 2 + 9] <= 0.0)))) ||
                 (((int)(uVar14 - 0x14) <= iVar11 && (0.0 <= local_98[lVar13 * 2 + 8])))) ||
                ((local_d4 <= iVar34 && (fVar41 = 0.0, 0.0 <= local_98[lVar13 * 2 + 9])))))) {
              fVar47 = (float)iVar24;
              fVar41 = 24.0;
              if (fVar47 <= 24.0) {
                fVar41 = fVar47;
              }
              fVar41 = fVar41 * -0.04;
            }
            fVar47 = (float)uVar37;
            if ((((iVar11 < 0) || (iVar34 < 0)) || ((int)uVar14 < iVar11)) || ((int)uVar33 < iVar34)
               ) {
              fVar41 = (local_98[lVar13 * 2 + 9] * fVar45 + local_98[lVar13 * 2 + 8] * fVar47 + 1.0)
                       * 0.5;
            }
            else {
              puVar19 = local_a0 + ((int)(&DAT_100b4f0a0)[lVar13 * 2] + lVar31) * 0x2447;
              if ((puVar19[lVar17 * 0x25 + 0x2e3] & 4) == 0) {
                fVar38 = (*local_f8 - (float)puVar19[lVar17 * 0x25 + 0x2de]) * 0.9 * 3.0;
                fVar41 = fVar41 + (float)(~-(uint)(fVar38 < 0.0) & (uint)fVar38 |
                                         (uint)(((float)(uVar9 >> 7 & 0x7f) * -0.0022 + 0.25) *
                                               fVar38) & -(uint)(fVar38 < 0.0)) +
                                  (local_98[lVar13 * 2 + 9] * fVar45 +
                                   local_98[lVar13 * 2 + 8] * fVar47 + 0.7) * 0.5 * 1.5 +
                                  ((float)(~-(uint)(0.0 < fVar39) & 0x3f800000 |
                                          (uint)(fVar36 / fVar39) & -(uint)(0.0 < fVar39)) *
                                   local_98[lVar13 * 2 + 9] + fVar40 * local_98[lVar13 * 2 + 8] +
                                  0.7) * 0.5 * 0.65;
              }
              else {
                uVar15 = CONCAT71((int7)((ulong)puVar19 >> 8),1);
                if (local_d0 <= (int)puVar19[lVar17 * 0x25 + 0x2ed]) {
                  uVar15 = local_c8;
                }
                fVar41 = -1.0;
                local_c8 = uVar15;
              }
            }
            local_98[lVar13] = fVar41;
            lVar13 = lVar13 + 1;
          } while (lVar13 != 8);
          lVar13 = 0;
          do {
            fVar39 = local_98[lVar13];
            if (0.0 < fVar39) {
              local_98[lVar13] = fVar39 * fVar39 * fVar39;
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 != 8);
          auVar44 = ZEXT816(0);
          lVar13 = 0;
          do {
            uVar9 = -(uint)(0.0 < local_98[lVar13]);
            auVar43._0_4_ = ~uVar9 & (uint)auVar44._0_4_;
            auVar43._4_4_ = 0;
            auVar43._8_4_ = auVar44._8_4_;
            auVar43._12_4_ = auVar44._12_4_;
            auVar44 = auVar43 | ZEXT416((uint)(auVar44._0_4_ + local_98[lVar13]) & uVar9);
            lVar13 = lVar13 + 1;
          } while (lVar13 != 8);
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          auVar42._0_4_ =
               auVar44._0_4_ * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
          auVar42._4_12_ = auVar44._4_12_;
          fVar39 = 0.0;
          iVar25 = -1;
          lVar13 = 0;
          do {
            if (0.0 < local_98[lVar13]) {
              fVar36 = local_98[lVar13] + fVar39;
              iVar11 = (int)lVar13;
              if (fVar36 <= auVar42._0_4_) {
                iVar11 = iVar25;
              }
              if (fVar39 <= auVar42._0_4_) {
                iVar25 = iVar11;
              }
              fVar39 = fVar36;
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 != 8);
          lVar13 = 0;
          if (iVar25 == -1) break;
          lVar13 = (long)iVar25;
          uVar15 = (int)(&DAT_100b4f0a0)[lVar13 * 2] + lVar31;
          if (((int)uVar15 < 3) || ((int)(uVar14 - 3) < (int)uVar15)) break;
          uVar27 = (int)(&DAT_100b4f0a4)[lVar13 * 2] + lVar22;
          if (((int)uVar27 < 3) ||
             (((int)(uVar33 - 3) < (int)uVar27 ||
              (local_98[lVar13] <= 0.0 && local_98[lVar13] != 0.0)))) break;
          fVar40 = (float)*(undefined8 *)(local_98 + lVar13 * 2 + 8) * 0.1 +
                   fVar47 * (float)0x3f666666;
          fVar39 = (float)((ulong)*(undefined8 *)(local_98 + lVar13 * 2 + 8) >> 0x20) * 0.1 +
                   fVar45 * (float)0x3f666666;
          fVar46 = fVar46 * 0.0 + 0.0;
          fVar36 = fVar39 * fVar39;
          auVar44._4_4_ = fVar36;
          auVar44._0_4_ = fVar36;
          auVar44._8_4_ = fVar46 * fVar46;
          auVar44._12_4_ = fVar46 * fVar46;
          auVar42._4_12_ = auVar44._4_12_;
          auVar42._0_4_ = SQRT(fVar36 + fVar40 * fVar40);
          if (auVar42._0_4_ <= 0.0) {
            fVar46 = 0.0;
            fVar40 = 0.0;
            fVar39 = 1.0;
          }
          else {
            fVar40 = fVar40 / auVar42._0_4_;
            fVar39 = fVar39 / auVar42._0_4_;
          }
          uVar37 = CONCAT44(fVar39,fVar40);
          uVar9 = (int)local_f0 + 1;
          puVar19 = local_a0 + uVar15 * 0x2447;
          *(byte *)(puVar19 + uVar27 * 0x25 + 0x2e3) = (byte)puVar19[uVar27 * 0x25 + 0x2e3] | 4;
          puVar19[uVar27 * 0x25 + 0x2ed] = uVar9;
          *(undefined8 *)(puVar19 + uVar27 * 0x25 + 0x2ea) = uVar37;
          lVar13 = (ulong)(uint)((float)(int)uVar9 * 0.7) << 0x20;
          *(long *)(puVar19 + uVar27 * 0x25 + 0x2e8) = lVar13;
          uVar12 = CONCAT71((int7)((ulong)puVar19 >> 8),1);
          if (uVar9 != 100000) {
            uVar12 = local_c8;
          }
          fVar39 = (float)puVar19[uVar27 * 0x25 + 0x2de];
          if (fVar35 <= (float)puVar19[uVar27 * 0x25 + 0x2de]) {
            fVar39 = fVar35;
          }
          fVar35 = fVar39;
          uVar7 = (ulong)uVar9;
          if ((uVar12 & 1) != 0) break;
        }
        uVar8 = 1;
        if (3.5 <= fVar35) {
          uVar9 = local_a0[0x2d9];
          if (-1 < (int)uVar9) {
            uVar14 = DAT_10145c984 | DAT_10145c980;
            uVar15 = (ulong)local_a0[0x2d8];
            lVar31 = 0;
            puVar19 = local_e8;
            do {
              if (-1 < (int)uVar15) {
                lVar22 = -1;
                puVar16 = puVar19;
                do {
                  *puVar16 = *puVar16 & ~uVar14;
                  uVar15 = (ulong)(int)local_a0[0x2d8];
                  lVar22 = lVar22 + 1;
                  puVar16 = puVar16 + 0x2447;
                } while (lVar22 < (long)uVar15);
                uVar9 = local_a0[0x2d9];
              }
              puVar19 = puVar19 + 0x25;
              lVar13 = lVar31 + 1;
              bVar4 = lVar31 < (int)uVar9;
              lVar31 = lVar13;
            } while (bVar4);
          }
          uVar8 = (undefined1)local_c0;
        }
        iVar25 = local_b4 + 1;
        uVar15 = CONCAT71((int7)((ulong)lVar13 >> 8),uVar8);
      }
      else {
        uVar15 = local_c0;
        iVar25 = local_b4;
      }
      puVar19 = local_a0;
    } while ((iVar25 < 4) && ((uVar15 & 1) == 0));
  }
  puVar16 = local_a0;
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar9 = (DAT_1012c4b10 >> 0x10 & 0x7fff) % 3;
  puVar19[0x2db] = uVar9;
  fVar35 = (float)puVar19[0x3e486c];
  if ((3.1 < fVar35) || (2.1 < fVar35 && 1 < uVar9)) {
    puVar19[0x2db] = (uint)(fVar35 <= 3.1);
  }
  if ((int)puVar19[1] < 0) {
    puVar19[0x2db] = 0;
  }
  if ((uVar15 & 1) != 0) {
    FUN_100900fc4(local_a0,DAT_10145c980,1,DAT_10145c984 | DAT_10145c980);
    if (0 < (int)puVar16[0x2db]) {
      iVar25 = 0;
      do {
        FUN_100900fc4(puVar16,DAT_10145c980,2,DAT_10145c984 | DAT_10145c980);
        iVar25 = iVar25 + 1;
        puVar16 = local_a0;
      } while (iVar25 < (int)local_a0[0x2db]);
    }
    FUN_100900fc4(puVar16,DAT_10145c980,2,DAT_10145c984);
    FUN_100900fc4(puVar16,DAT_10145c984,2);
    uVar9 = puVar16[0x2d9];
    if (-1 < (int)uVar9) {
      uVar14 = *(uint *)(&DAT_100b4d4a0 + (ulong)(-1 < (int)puVar16[1]) * 4);
      uVar33 = local_a0[0x2d8];
      puVar19 = local_a0 + 0x2de;
      lVar31 = 0;
      do {
        if (-1 < (int)uVar33) {
          lVar22 = -1;
          puVar16 = puVar19;
          do {
            if ((puVar16[5] & 4) != 0) {
              *puVar16 = uVar14;
              puVar16[0x1f] = uVar14;
              uVar33 = local_a0[0x2d8];
            }
            lVar22 = lVar22 + 1;
            puVar16 = puVar16 + 0x2447;
          } while (lVar22 < (int)uVar33);
          uVar9 = local_a0[0x2d9];
        }
        puVar19 = puVar19 + 0x25;
        bVar4 = lVar31 < (int)uVar9;
        lVar31 = lVar31 + 1;
      } while (bVar4);
      if (-1 < (int)uVar9) {
        uVar14 = local_a0[0x2d8];
        lVar31 = 0;
        do {
          if (-1 < (int)uVar14) {
            lVar22 = 0;
            do {
              if ((local_a0[lVar22 * 0x2447 + lVar31 * 0x25 + 0x2e3] & 4) == 0) {
                uVar15 = 0;
                iVar25 = 0;
                do {
                  lVar13 = (long)(int)lVar22 + (long)(int)(&DAT_100b4f0a0)[uVar15 * 2];
                  if ((-1 < (int)lVar13) && ((int)lVar13 <= (int)uVar14)) {
                    lVar17 = (long)(int)lVar31 + (long)(int)(&DAT_100b4f0a4)[uVar15 * 2];
                    if ((-1 < (int)lVar17) &&
                       (((int)lVar17 <= (int)local_a0[0x2d9] &&
                        ((local_a0[lVar13 * 0x2447 + lVar17 * 0x25 + 0x2e3] & 4) != 0)))) {
                      if (iVar25 == 0) {
                        iVar25 = 1;
                      }
                      if ((uVar15 & 1) == 0) {
                        iVar25 = 2;
                      }
                      auVar42 = ZEXT416(local_a0[lVar13 * 0x2447 + lVar17 * 0x25 + 0x2de]);
                    }
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 != 8);
                if (iVar25 != 0) {
                  fVar35 = 0.5;
                  if (iVar25 == 1) {
                    fVar35 = 0.35;
                  }
                  fVar35 = (auVar42._0_4_ - (float)local_a0[lVar22 * 0x2447 + lVar31 * 0x25 + 0x2de]
                           ) * fVar35 + (float)local_a0[lVar22 * 0x2447 + lVar31 * 0x25 + 0x2de];
                  local_a0[lVar22 * 0x2447 + lVar31 * 0x25 + 0x2de] = (uint)fVar35;
                  local_a0[lVar22 * 0x2447 + lVar31 * 0x25 + 0x2fd] = (uint)fVar35;
                  uVar14 = local_a0[0x2d8];
                }
              }
              bVar4 = lVar22 < (int)uVar14;
              lVar22 = lVar22 + 1;
            } while (bVar4);
            uVar9 = local_a0[0x2d9];
          }
          bVar4 = lVar31 < (int)uVar9;
          lVar31 = lVar31 + 1;
        } while (bVar4);
      }
    }
  }
  puVar19 = local_a0;
  FUN_100979260(local_a0);
  FUN_1009793fc(puVar19);
  FUN_10097991a(puVar19);
  FUN_100979b08(puVar19);
  FUN_100979d8c(puVar19);
  FUN_100979efc(puVar19);
  piVar6 = local_e0;
  if ((local_e0 != (int *)0x0) && ((char)local_cc != '\0')) {
    if (DAT_101465204 == 0) {
      FUN_10097a118(local_a0,local_e0);
    }
    else {
      FUN_10097a01a(local_a0,local_e0);
    }
  }
  uVar14 = (local_a0[2] & 0x7fffffff) * 0x343fd + 0x269ec3;
  uVar9 = uVar14 * 0x343fd + 0x269ec3;
  DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
  local_a0[0x3e4ca4] = (uint)(((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0);
  local_a0[0x3e4ca5] = (uint)(((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0);
  local_a0[0x3e4ca6] =
       (uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0);
  if ((piVar6 != (int *)0x0) && (0 < *piVar6)) {
    iVar25 = 0;
    do {
      FUN_10097a216(local_a0,piVar6,iVar25);
      iVar25 = iVar25 + 1;
    } while (iVar25 < *piVar6);
  }
  FUN_1009793fc();
  FUN_10097a52a(local_a0);
  if (3 < (int)local_a0[0x3ee1df]) {
    FUN_100a5e1f0(&local_78,local_a0 + 0x3ee1da);
    puVar19 = local_a0;
    pvVar2 = *(void **)(local_a0 + 0x3ee212);
    if (pvVar2 != (void *)0x0) {
      *(void **)(local_a0 + 0x3ee214) = pvVar2;
      operator_delete(pvVar2);
      puVar19[0x3ee216] = 0;
      puVar19[0x3ee217] = 0;
      puVar19[0x3ee214] = 0;
      puVar19[0x3ee215] = 0;
      puVar19[0x3ee212] = 0;
      puVar19[0x3ee213] = 0;
    }
    *(undefined8 *)(local_a0 + 0x3ee212) = local_78;
    *(ulong *)(local_a0 + 0x3ee214) = local_70;
    *(undefined8 *)(local_a0 + 0x3ee216) = local_68;
    local_98[2] = ((float)local_a0[0x2d6] + (float)local_a0[0x2d7]) * 0.5;
    local_98[0] = (float)local_a0[0x2d6] + -10.0;
    local_98[1] = (float)local_a0[0x2d7] + -10.0;
    local_108 = 0x40a0000040a00000;
    local_100 = 0;
    puVar19 = local_a0 + 0x3ee200;
    uVar15 = 0;
    do {
      lVar31 = 0;
      local_a8 = uVar15;
      do {
        lVar22 = FUN_100a45afc(*(undefined8 *)(local_a0 + 0x3e486a),9);
        *(long *)(puVar19 + lVar31 * 2) = lVar22;
        *(undefined4 *)(lVar22 + 0xd4) = 0x4cbebc20;
        *(undefined8 *)(lVar22 + 0xd8) = 0x4cbebc204cbebc20;
        *(undefined8 *)(lVar22 + 0xe4) = 0xccbebc20ccbebc20;
        *(undefined4 *)(lVar22 + 0xec) = 0xccbebc20;
        *(undefined4 *)(lVar22 + 0x104) = 0;
        *(undefined8 *)(lVar22 + 0xf4) = 0;
        *(undefined4 *)(lVar22 + 0xfc) = 0;
        lVar31 = lVar31 + 1;
      } while (lVar31 != 3);
      uVar15 = local_a8 + 1;
      puVar19 = puVar19 + 6;
    } while (uVar15 != 3);
    lVar31 = *(long *)(local_a0 + 0x3ee212);
    puVar19 = local_a0;
    if (*(long *)(local_a0 + 0x3ee214) != lVar31) {
      uVar15 = 0;
      do {
        lVar31 = FUN_1008d7db0(*(undefined8 *)(lVar31 + uVar15 * 8));
        FUN_100901314(0x3f800000,lVar31,local_98,0);
        FUN_1008dcb24(lVar31,&local_108);
        FUN_1008d8058(lVar31);
        local_a8 = uVar15;
        if (((*(long *)(lVar31 + 0x150) == 0) ||
            (lVar22 = *(long *)(*(long *)(lVar31 + 0x150) + 0x168), lVar22 == 0)) ||
           ((*(byte *)(lVar22 + 0xad) & 1) == 0)) {
          lVar22 = *(long *)(lVar31 + 0x1e8);
          if (*(long *)(lVar31 + 0x1f0) != lVar22) {
            lVar13 = 0;
            uVar15 = 0;
            do {
              local_78 = *(undefined8 *)(lVar22 + lVar13);
              local_70 = (ulong)*(uint *)(lVar22 + 8 + lVar13);
              lVar17 = FUN_100902a5e(local_a0,&local_78);
              lVar18 = (long)(int)lVar17;
              lVar29 = lVar17 >> 0x20;
              uVar37 = *(undefined8 *)(local_a0 + lVar18 * 0x2447 + lVar29 * 0x25 + 0x2dc);
              fVar39 = (float)uVar37;
              fVar46 = (float)((ulong)uVar37 >> 0x20);
              lVar23 = (lVar17 << 0x20) + 0x100000000 >> 0x20;
              uVar1 = *(undefined8 *)(local_a0 + lVar23 * 0x2447 + lVar29 * 0x25 + 0x2dc);
              lVar17 = lVar17 + 0x100000000 >> 0x20;
              uVar48 = *(undefined8 *)(local_a0 + lVar23 * 0x2447 + lVar17 * 0x25 + 0x2dc);
              fVar35 = (float)*(undefined8 *)(local_a0 + lVar23 * 0x2447 + lVar17 * 0x25 + 0x2de);
              if (fVar46 <= local_78._4_4_) {
                uVar37 = *(undefined8 *)(local_a0 + lVar18 * 0x2447 + lVar17 * 0x25 + 0x2dc);
                fVar36 = (float)*(undefined8 *)(local_a0 + lVar18 * 0x2447 + lVar17 * 0x25 + 0x2de);
                fVar40 = (float)((ulong)uVar37 >> 0x20);
                if (local_78._4_4_ <= fVar40) {
                  fVar41 = (local_78._4_4_ - fVar46) / (fVar40 - fVar46);
                  fVar45 = 1.0 - fVar41;
                  uVar37 = CONCAT44(fVar40 * fVar41 + fVar45 * fVar46,
                                    (float)uVar37 * fVar41 + fVar45 * fVar39);
                  fVar36 = fVar36 * fVar41 +
                           (float)*(undefined8 *)
                                   (local_a0 + lVar18 * 0x2447 + lVar29 * 0x25 + 0x2de) * fVar45;
                }
              }
              else {
                fVar36 = (float)*(undefined8 *)(local_a0 + lVar18 * 0x2447 + lVar29 * 0x25 + 0x2de);
              }
              fVar40 = (float)((ulong)uVar1 >> 0x20);
              fVar46 = (float)uVar1;
              if (fVar40 <= local_78._4_4_) {
                fVar45 = (float)((ulong)uVar48 >> 0x20);
                if (local_78._4_4_ <= fVar45) {
                  fVar47 = (local_78._4_4_ - fVar40) / (fVar45 - fVar40);
                  fVar41 = 1.0 - fVar47;
                  uVar48 = CONCAT44(fVar45 * fVar47 + fVar41 * fVar40,
                                    (float)uVar48 * fVar47 + fVar41 * fVar46);
                  fVar35 = fVar35 * fVar47 +
                           (float)*(undefined8 *)
                                   (local_a0 + lVar23 * 0x2447 + lVar29 * 0x25 + 0x2de) * fVar41;
                }
              }
              else {
                uVar48 = uVar1;
                fVar35 = (float)*(undefined8 *)(local_a0 + lVar23 * 0x2447 + lVar29 * 0x25 + 0x2de);
              }
              if (fVar39 <= (float)local_78) {
                if ((float)local_78 <= fVar46) {
                  fVar39 = ((float)local_78 - fVar39) / (fVar46 - fVar39);
                  fVar46 = 1.0 - fVar39;
                  uVar37 = CONCAT44((float)((ulong)uVar37 >> 0x20) * fVar46 +
                                    (float)((ulong)uVar48 >> 0x20) * fVar39,
                                    (float)uVar37 * fVar46 + (float)uVar48 * fVar39);
                  fVar36 = fVar36 * fVar46 + fVar35 * fVar39;
                }
                else {
                  fVar36 = fVar35;
                  uVar37 = uVar48;
                }
              }
              uVar1 = *(undefined8 *)(lVar22 + lVar13);
              fVar35 = (float)uVar37 - (float)uVar1;
              fVar39 = (float)((ulong)uVar37 >> 0x20) - (float)((ulong)uVar1 >> 0x20);
              fVar35 = SQRT(fVar39 * fVar39 + fVar35 * fVar35) * -0.02 + 1.0;
              if ((0.0 <= fVar35) &&
                 ((fVar39 = 1.0, 1.0 <= fVar35 || (fVar39 = fVar35, 1e-05 < fVar35)))) {
                fVar35 = (fVar36 + -1.5) * fVar39 + (1.0 - fVar39) * *(float *)(lVar22 + 8 + lVar13)
                ;
                lVar22 = *(long *)(lVar31 + 0x1e8);
                *(undefined8 *)(lVar22 + lVar13) = uVar1;
                *(float *)(lVar22 + 8 + lVar13) = fVar35;
                *(undefined8 *)(lVar22 + 0xc + lVar13) = uVar1;
                *(float *)(lVar22 + 0x14 + lVar13) = fVar35;
              }
              uVar15 = uVar15 + 1;
              lVar22 = *(long *)(lVar31 + 0x1e8);
              lVar13 = lVar13 + 0x18;
            } while (uVar15 < (ulong)((*(long *)(lVar31 + 0x1f0) - lVar22 >> 3) *
                                     -0x5555555555555555));
          }
        }
        else {
          lVar22 = *(long *)(lVar31 + 0x1b8);
          if (*(long *)(lVar31 + 0x1c0) != lVar22) {
            lVar13 = 0;
            uVar15 = 0;
            do {
              uVar27 = (ulong)*(ushort *)(lVar22 + 0x38 + lVar13);
              lVar22 = *(long *)(lVar31 + 0x1e8);
              *(undefined4 *)(lVar22 + 8 + uVar27 * 0x18) = 0xbe99999a;
              uVar37 = *(undefined8 *)(lVar22 + uVar27 * 0x18);
              *(ulong *)(*(long *)(lVar31 + 0x1b8) + 0x30 + lVar13) =
                   CONCAT44((float)((ulong)uVar37 >> 0x20) * 0.0875,(float)uVar37 * 0.0875);
              uVar15 = uVar15 + 1;
              lVar22 = *(long *)(lVar31 + 0x1b8);
              lVar13 = lVar13 + 0x48;
            } while (uVar15 < (ulong)((*(long *)(lVar31 + 0x1c0) - lVar22 >> 3) *
                                     -0x71c71c71c71c71c7));
          }
          *(undefined4 *)(lVar31 + 0x37c) = 200;
          *(undefined1 *)(lVar31 + 0x3c9) = 0;
        }
        *(undefined1 *)(lVar31 + 0x2cc) = 1;
        FUN_1008dcff0(lVar31);
        puVar19 = local_a0;
        uVar15 = local_a8;
        fVar35 = *(float *)(lVar31 + 0x3b4);
        lVar22 = 0;
        if (0.0 <= fVar35) {
          lVar22 = (ulong)((float)local_a0[0x2d6] <= fVar35 && fVar35 != (float)local_a0[0x2d6]) + 1
          ;
        }
        fVar35 = *(float *)(lVar31 + 0x3b8);
        lVar13 = 0;
        if (0.0 <= fVar35) {
          lVar13 = (ulong)((float)local_a0[0x2d7] <= fVar35 && fVar35 != (float)local_a0[0x2d7]) + 1
          ;
        }
        uVar21 = 10;
        if (((*(long *)(lVar31 + 0x150) != 0) &&
            (lVar17 = *(long *)(*(long *)(lVar31 + 0x150) + 0x168), lVar17 != 0)) &&
           (uVar21 = 0x80, (*(byte *)(lVar17 + 0xad) & 1) == 0)) {
          uVar21 = 10;
        }
        *(undefined4 *)(lVar31 + 0x37c) = uVar21;
        *(undefined1 *)(lVar31 + 0x3c9) = 0;
        puVar16 = local_a0 + lVar22 * 6 + lVar13 * 2 + 0x3ee200;
        FUN_1009018aa(*(undefined8 *)puVar16,lVar31);
        if ((DAT_102822d78 == '\0') || ((*(byte *)(*(long *)(lVar31 + 0x150) + 0xb0) & 0x40) != 0))
        {
          FUN_1009018f4(*(undefined8 *)(puVar19 + 0x3e486a),lVar31,*(long *)puVar16 + 0x68,1);
        }
        FUN_1008dd186(*(long *)puVar16 + 0xd4,lVar31 + 0x394);
        FUN_1008dd186(*(long *)puVar16 + 0xd4,lVar31 + 0x3a4);
        uVar15 = uVar15 + 1;
        lVar31 = *(long *)(puVar19 + 0x3ee212);
      } while (uVar15 < (ulong)(*(long *)(puVar19 + 0x3ee214) - lVar31 >> 3));
    }
    puVar19 = puVar19 + 0x3ee200;
    lVar31 = 0;
    do {
      lVar22 = 0;
      do {
        FUN_1008dd106(*(long *)(puVar19 + lVar22 * 2) + 0xd4);
        plVar3 = *(long **)(puVar19 + lVar22 * 2);
        (**(code **)(*plVar3 + 0x38))(plVar3,(long)plVar3 + 0x104,1);
        lVar22 = lVar22 + 1;
      } while (lVar22 != 3);
      lVar31 = lVar31 + 1;
      puVar19 = puVar19 + 6;
    } while (lVar31 != 3);
  }
  puVar19 = local_a0;
  FUN_10097a608(local_a0);
  FUN_10097a7ec(puVar19,puVar19 + 0x3e4974,0);
  FUN_10097a7ec(puVar19,puVar19 + 0x3e486e,1);
  FUN_10097a7ec(puVar19,puVar19 + 0x3e4b80,3);
  FUN_10097a7ec(puVar19,puVar19 + 0x3e4a7a,2);
  FUN_10097b450(puVar19);
  FUN_10097b682(&DAT_101843a48,*(undefined8 *)(puVar19 + 0x3e486a));
  local_78 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  FUN_10090ccf8(*(undefined8 *)(puVar19 + 0x3e486a),&local_78,puVar19 + 0x3e4c8b,puVar19 + 0x3e4c8f)
  ;
  FUN_10097b776(puVar19);
  FUN_10097c2a4(puVar19);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

