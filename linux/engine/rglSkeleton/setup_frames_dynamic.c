// rglSkeleton::setup_frames_dynamic()  Linux 0xe1a930

/* rglSkeleton::setup_frames_dynamic() */

void __thiscall rglSkeleton::setup_frames_dynamic(rglSkeleton *this)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  rglSkeleton *prVar20;
  int iVar21;
  int iVar22;
  rglSkeleton *prVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  long in_FS_OFFSET;
  bool bVar27;
  uint uVar28;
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
  float fVar46;
  float fVar47;
  float in_XMM4_Da;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float in_XMM7_Da;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float in_XMM15_Da;
  undefined1 auVar58 [16];
  long local_1f8;
  float local_1ec;
  long local_1e8;
  long local_1e0;
  int local_1a8;
  long local_198;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  ulong local_170;
  ulong local_168;
  rglSkeleton *local_160;
  ulong local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  ulong local_140;
  rglSkeleton *local_138;
  ulong local_130;
  float local_128;
  int local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x20);
  local_ec = 0;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x18);
  prVar20 = (rglSkeleton *)0x0;
  if (0 < *(int *)(this + 0x78)) {
    pfVar6 = (float *)(*(long *)(this + 0x70) + 0x20);
    iVar25 = 1;
    do {
      local_ec = iVar25;
      fVar54 = *pfVar6;
      if (((pfVar6[0x25] != 2.8026e-44) && (1.0 <= fVar54)) &&
         (fVar54 = 1.0, pfVar6[0x25] == 3.08286e-44)) {
        pfVar6[0x26] = 0.0;
      }
      pfVar6[-2] = fVar54;
      pfVar6 = pfVar6 + 0x38;
      iVar25 = local_ec + 1;
    } while (local_ec < *(int *)(this + 0x78));
    prVar20 = this;
  }
  prVar23 = this;
  if (0 < *(int *)this) {
    local_1e8 = 0;
    local_198 = 0;
    lVar16 = *(long *)(this + 8);
    local_1a8 = 0;
    fVar54 = 1.0;
    local_1f8._0_4_ = in_XMM15_Da;
    do {
      lVar3 = local_198 * 0x49;
      lVar7 = lVar16 + lVar3;
      fVar48 = *(float *)(lVar7 + 200);
      fVar50 = *(float *)(lVar7 + 0xcc);
      local_ec = *(int *)(this + 0x78) + -1;
      fVar51 = *(float *)(lVar7 + 0xd0);
      fVar55 = *(float *)(lVar7 + 0xd4);
      if (local_ec < 0) {
        fVar29 = fVar51;
        fVar34 = fVar50;
        fVar33 = fVar55;
        fVar52 = fVar48;
      }
      else {
        local_1e0 = *(long *)(this + 0x70);
        fVar30 = 0.0;
        do {
          pfVar6 = (float *)((long)local_ec * 0xe0 + local_1e0);
          if ((*pfVar6 <= 0.0) || ((*(ulong *)(pfVar6 + 2) & 1L << ((byte)local_1a8 & 0x3f)) == 0))
          {
            bVar27 = false;
            lVar16 = -1;
          }
          else {
            if (local_1a8 == 0) {
              if (pfVar6[0x2a] == 1.82169e-44) {
                lVar16 = *(long *)(pfVar6 + 0x14);
                if (lVar16 == 0) {
                  local_178 = fVar30;
                  local_174 = fVar30;
                  local_150 = fVar30;
                }
                else {
                  iVar25 = *(int *)(*(long *)(pfVar6 + 0x28) + 0x10);
                  piVar1 = *(int **)(lVar16 + 0xd8);
                  iVar4 = *(int *)(lVar16 + 0xe0);
                  fVar33 = (float)(*(int *)(*(long *)(pfVar6 + 0x28) + 0x14) - iVar25) * pfVar6[6] +
                           (float)iVar25;
                  fVar29 = (float)*piVar1;
                  if (fVar29 <= fVar33) {
                    uVar28 = -(uint)((float)piVar1[(long)iVar4 + -1] <= fVar33);
                    fVar29 = (float)((uint)(float)piVar1[(long)iVar4 + -1] & uVar28 |
                                    ~uVar28 & (uint)fVar33);
                  }
                  iVar25 = *(int *)(this + 0x38);
                  if ((iVar25 < 0) || (iVar4 + -1 <= iVar25)) {
LAB_00e1cbee:
                    lVar9 = 0;
                    iVar25 = iVar4 + -2;
                    iVar4 = iVar4 + -1;
                    while (iVar18 = (int)lVar9, iVar18 < iVar25) {
                      iVar18 = iVar4 + iVar18 >> 1;
                      if ((float)piVar1[iVar18] <= fVar29) {
                        lVar9 = (long)iVar18;
                      }
                      else {
                        iVar25 = iVar18 + -1;
                        iVar4 = iVar18;
                      }
                    }
                    lVar24 = lVar9 + 1;
                    *(int *)(this + 0x38) = iVar18;
                    iVar18 = piVar1[lVar9];
                    iVar5 = piVar1[lVar9 + 1];
                    fVar33 = (float)iVar18;
                  }
                  else {
                    lVar7 = (long)iVar25;
                    iVar18 = piVar1[lVar7];
                    fVar33 = (float)iVar18;
                    if (fVar29 < fVar33) {
                      if ((iVar25 < 1) || (fVar29 < (float)piVar1[lVar7 + -1])) goto LAB_00e1cbee;
                      *(int *)(this + 0x38) = iVar25 + -1;
                      lVar9 = (long)(iVar25 + -1);
                      iVar5 = piVar1[lVar7];
                      iVar18 = piVar1[lVar9];
                      lVar24 = lVar9 + 1;
                      fVar33 = (float)iVar18;
                    }
                    else {
                      iVar5 = piVar1[lVar7 + 1];
                      lVar24 = lVar7 + 1;
                      lVar9 = lVar7;
                      if ((float)iVar5 <= fVar29) {
                        if ((iVar4 + -2 <= iVar25) || ((float)piVar1[lVar7 + 2] <= fVar29))
                        goto LAB_00e1cbee;
                        *(int *)(this + 0x38) = iVar25 + 1;
                        iVar18 = piVar1[lVar7 + 1];
                        lVar9 = (long)(iVar25 + 1);
                        lVar24 = lVar9 + 1;
                        iVar5 = piVar1[lVar7 + 2];
                        fVar33 = (float)iVar18;
                      }
                    }
                  }
                  pfVar6 = (float *)(*(long *)(lVar16 + 0xd0) + lVar24 * 0x10);
                  pfVar12 = (float *)(lVar9 * 0x10 + *(long *)(lVar16 + 0xd0));
                  fVar29 = (fVar29 - fVar33) / (float)(iVar5 - iVar18);
                  fVar33 = 1.0 - fVar29;
                  local_178 = pfVar12[1] * fVar33 + pfVar6[1] * fVar29;
                  local_174 = pfVar12[2] * fVar33 + pfVar6[2] * fVar29;
                  local_150 = fVar33 * *pfVar12 + fVar29 * *pfVar6;
                }
              }
              local_180 = local_174;
              local_184 = local_178;
              local_17c = local_150;
            }
            lVar7 = (long)local_ec;
            lVar16 = local_1e0 + lVar7 * 0xe0;
            in_XMM7_Da = fVar30;
            in_XMM4_Da = fVar30;
            local_1ec = fVar30;
            if (*(int *)(lVar16 + 0x34) == local_1a8) {
              pfVar6 = (float *)(lVar16 + 0xcc);
              iVar25 = 0;
              lVar24 = *(long *)(this + 8);
              lVar17 = lVar7 * 8;
              lVar9 = lVar24 + lVar3;
              lVar13 = lVar7 * 0x20 + lVar9;
              lVar8 = lVar9 + lVar17;
              fVar29 = fVar30;
              do {
                fVar33 = *pfVar6;
                if (0.001 < fVar33) {
                  lVar26 = *(long *)(lVar16 + 0x50);
                  if (lVar26 == 0) {
                    fVar35 = 0.0;
                    fVar53 = 1.0;
                    fVar52 = 0.0;
                    fVar34 = 0.0;
                  }
                  else {
                    fVar34 = 0.0;
                    if (iVar25 != 0) {
                      fVar34 = (float)*(int *)(lVar16 + 0xd8);
                    }
                    iVar4 = *(int *)(lVar8 + 0x14c);
                    iVar18 = *(int *)(*(long *)(lVar16 + 0xa0) + 0x10);
                    lVar10 = local_1e8 + *(long *)(lVar26 + 0xb0);
                    piVar1 = *(int **)(lVar10 + 8);
                    iVar5 = *(int *)(lVar10 + 0x10);
                    fVar52 = fVar34 + (float)iVar18 +
                             (float)(*(int *)(*(long *)(lVar16 + 0xa0) + 0x14) - iVar18) *
                             *(float *)(lVar16 + 0x18);
                    fVar34 = (float)*piVar1;
                    if (fVar34 <= fVar52) {
                      uVar28 = -(uint)((float)piVar1[(long)iVar5 + -1] <= fVar52);
                      fVar34 = (float)((uint)(float)piVar1[(long)iVar5 + -1] & uVar28 |
                                      ~uVar28 & (uint)fVar52);
                    }
                    if ((iVar4 < 0) || (iVar5 + -1 <= iVar4)) {
LAB_00e1ba98:
                      iVar18 = iVar5 + -2;
                      iVar5 = iVar5 + -1;
                      iVar21 = 0;
                      while (iVar21 < iVar18) {
                        iVar22 = iVar5 + iVar21 >> 1;
                        if ((float)piVar1[iVar22] <= fVar34) {
                          iVar21 = iVar22;
                        }
                        else {
                          iVar18 = iVar22 + -1;
                          iVar5 = iVar22;
                        }
                      }
                      lVar10 = (long)iVar21;
                      iVar22 = piVar1[lVar10];
                      lVar11 = lVar10 + 1;
                      iVar18 = piVar1[lVar10 + 1];
                      fVar52 = (float)iVar22;
                    }
                    else {
                      lVar10 = (long)iVar4;
                      iVar18 = piVar1[lVar10];
                      fVar52 = (float)iVar18;
                      if (fVar34 < fVar52) {
                        if ((iVar4 < 1) || (fVar34 < (float)piVar1[lVar10 + -1])) goto LAB_00e1ba98;
                        iVar21 = iVar4 + -1;
                        lVar10 = (long)iVar21;
                        iVar22 = piVar1[lVar10];
                        lVar11 = lVar10 + 1;
                        fVar52 = (float)iVar22;
                      }
                      else {
                        iVar19 = piVar1[lVar10 + 1];
                        lVar11 = lVar10 + 1;
                        iVar22 = iVar18;
                        iVar18 = iVar19;
                        iVar21 = iVar4;
                        if ((float)iVar19 <= fVar34) {
                          if ((iVar5 + -2 <= iVar4) || ((float)piVar1[lVar10 + 2] <= fVar34))
                          goto LAB_00e1ba98;
                          iVar21 = iVar4 + 1;
                          iVar18 = piVar1[lVar10 + 2];
                          lVar10 = (long)iVar21;
                          lVar11 = lVar10 + 1;
                          iVar22 = iVar19;
                          fVar52 = (float)iVar19;
                        }
                      }
                    }
                    fVar34 = (fVar34 - fVar52) / (float)(iVar18 - iVar22);
                    if ((iVar4 != iVar21) || (lVar26 != *(long *)(lVar9 + 0x160 + lVar7 * 8))) {
                      *(int *)(lVar8 + 0x14c) = iVar21;
                      *(long *)(lVar9 + 0x160 + lVar7 * 8) = lVar26;
                      lVar26 = *(long *)(*(long *)(lVar26 + 0xb0) + local_1e8);
                      uVar2 = *(undefined8 *)(lVar26 + 8 + lVar10 * 0x10);
                      *(undefined8 *)(lVar13 + 0x170) = *(undefined8 *)(lVar26 + lVar10 * 0x10);
                      *(undefined8 *)(lVar13 + 0x178) = uVar2;
                      uVar2 = *(undefined8 *)(lVar26 + 8 + lVar11 * 0x10);
                      *(undefined8 *)(lVar13 + 0x1b0) = *(undefined8 *)(lVar26 + lVar11 * 0x10);
                      *(undefined8 *)(lVar13 + 0x1b8) = uVar2;
                      fVar33 = *pfVar6;
                    }
                    uVar28 = -(uint)(*(float *)(lVar13 + 0x1b0) * *(float *)(lVar13 + 0x170) +
                                     *(float *)(lVar13 + 0x174) * *(float *)(lVar13 + 0x1b4) +
                                     *(float *)(lVar13 + 0x178) * *(float *)(lVar13 + 0x1b8) +
                                     *(float *)(lVar13 + 0x17c) * *(float *)(lVar13 + 0x1bc) < 0.0);
                    fVar44 = (float)(~uVar28 & 0x3f800000 | uVar28 & 0xbf800000) * fVar34;
                    fVar34 = 1.0 - fVar34;
                    fVar52 = *(float *)(lVar13 + 0x174) * fVar34 +
                             *(float *)(lVar13 + 0x1b4) * fVar44;
                    fVar53 = *(float *)(lVar13 + 0x178) * fVar34 +
                             *(float *)(lVar13 + 0x1b8) * fVar44;
                    fVar35 = *(float *)(lVar13 + 0x17c) * fVar34 +
                             *(float *)(lVar13 + 0x1bc) * fVar44;
                    fVar34 = fVar44 * *(float *)(lVar13 + 0x1b0) +
                             *(float *)(lVar13 + 0x170) * fVar34;
                  }
                  fVar29 = fVar29 + fVar52 * fVar33;
                  in_XMM4_Da = in_XMM4_Da + fVar53 * fVar33;
                  in_XMM7_Da = in_XMM7_Da + fVar35 * fVar33;
                  local_1ec = fVar33 * fVar34 + local_1ec;
                }
                iVar25 = iVar25 + 1;
                pfVar6 = pfVar6 + 1;
                lVar13 = lVar13 + 0x10;
                lVar8 = lVar8 + 4;
              } while (iVar25 != 2);
              lVar13 = (long)*(int *)(lVar9 + 0x220);
              if (*(int *)(lVar9 + 0x220) == -1) {
                lVar16 = (long)local_ec;
                bVar27 = local_ec != -1;
                local_1f8._0_4_ = fVar29;
              }
              else {
                lVar8 = *(long *)(lVar16 + 0x50);
                if (lVar8 == 0) {
                  lVar16 = lVar24 + lVar13 * 0x248;
                  fVar33 = fVar54;
                  if (*(int *)(lVar16 + 0x220) != -1) {
                    lVar16 = lVar24 + (long)*(int *)(lVar16 + 0x220) * 0x248;
                    fVar35 = fVar30;
                    fVar44 = fVar30;
                    fVar45 = fVar30;
                    if (*(int *)(lVar16 + 0x220) == -1) {
                      fVar36 = fVar54;
                      fVar37 = fVar30;
                      fVar46 = fVar30;
                      fVar38 = fVar30;
                      goto LAB_00e1d5a2;
                    }
                    lVar16 = lVar24 + (long)*(int *)(lVar16 + 0x220) * 0x248;
                    local_148 = fVar30;
                    if (*(int *)(lVar16 + 0x220) == -1) {
                      fVar34 = 0.0;
                      fVar53 = 0.0;
                      fVar52 = 1.0;
                      fVar38 = 0.0;
                      fVar47 = fVar54;
                      fVar56 = fVar30;
                      fVar57 = fVar30;
                      goto LAB_00e1dcc3;
                    }
                    fVar53 = 0.0;
                    fVar38 = 0.0;
                    lVar24 = lVar24 + (long)*(int *)(lVar16 + 0x220) * 0x248;
                    fVar37 = fVar30;
                    fVar49 = fVar30;
                    fVar46 = fVar30;
                    local_14c = fVar54;
                    local_144 = fVar30;
                    local_128 = fVar54;
                    fVar36 = fVar30;
                    fVar34 = fVar30;
                    fVar52 = fVar54;
LAB_00e1d9a4:
                    if (*(int *)(lVar24 + 0x220) != -1) {
                      auVar58 = get_global_quat(this,&local_ec,(int *)(lVar24 + 0x220));
                      fVar39 = auVar58._8_4_;
                      fVar56 = auVar58._12_4_;
                      fVar57 = auVar58._0_4_;
                      fVar47 = auVar58._4_4_;
                      fVar40 = fVar47 * fVar49;
                      fVar31 = fVar56 * fVar46;
                      fVar41 = fVar49 * fVar39;
                      fVar42 = fVar46 * fVar39;
                      fVar32 = fVar47 * local_128;
                      fVar43 = fVar56 * fVar49;
                      fVar49 = fVar49 * fVar57 -
                               (fVar56 * fVar37 + fVar47 * fVar46 + local_128 * fVar39);
                      fVar46 = fVar57 * fVar46 + (fVar39 * fVar37 - fVar56 * local_128) + fVar40;
                      local_128 = fVar57 * local_128 + (fVar31 - fVar47 * fVar37) + fVar41;
                      fVar37 = fVar57 * fVar37 + (fVar32 - fVar42) + fVar43;
                    }
                    fVar47 = local_144 * local_128 +
                             local_14c * fVar49 + (fVar37 * local_148 - fVar36 * fVar46);
                    fVar56 = fVar37 * local_144 +
                             fVar36 * fVar49 + (local_14c * fVar46 - local_148 * local_128);
                    fVar57 = local_144 * fVar49 -
                             (fVar37 * fVar36 + local_148 * fVar46 + local_14c * local_128);
                    local_148 = local_144 * fVar46 +
                                local_148 * fVar49 + (fVar36 * local_128 - local_14c * fVar37);
LAB_00e1dcc3:
                    fVar36 = fVar34 * fVar47 +
                             fVar52 * fVar57 + (fVar53 * fVar56 - fVar38 * local_148);
                    fVar37 = fVar57 * fVar34 -
                             (local_148 * fVar53 + fVar47 * fVar52 + fVar56 * fVar38);
                    fVar46 = fVar34 * local_148 +
                             fVar53 * fVar57 + (fVar38 * fVar47 - fVar52 * fVar56);
                    fVar38 = fVar38 * fVar57 + (fVar52 * local_148 - fVar53 * fVar47) +
                             fVar34 * fVar56;
                    goto LAB_00e1d5a2;
                  }
                  fVar34 = fVar30;
                  fVar52 = fVar30;
                  fVar53 = fVar30;
                }
                else {
                  lVar26 = *(long *)(lVar16 + 0xa0);
                  lVar10 = *(long *)(lVar8 + 0xb0);
                  lVar11 = lVar13 * 0x38 + lVar10;
                  lVar13 = lVar17 + lVar13 * 0x248 + lVar24;
                  piVar1 = *(int **)(lVar11 + 8);
                  iVar25 = *(int *)(lVar11 + 0x10);
                  iVar4 = *(int *)(lVar13 + 0x14c);
                  fVar34 = (float)(*(int *)(lVar26 + 0x14) - *(int *)(lVar26 + 0x10)) *
                           *(float *)(lVar16 + 0x18) + (float)*(int *)(lVar26 + 0x10) + 0.0;
                  fVar33 = (float)*piVar1;
                  if (fVar33 <= fVar34) {
                    uVar28 = -(uint)((float)piVar1[(long)iVar25 + -1] <= fVar34);
                    fVar33 = (float)((uint)(float)piVar1[(long)iVar25 + -1] & uVar28 |
                                    ~uVar28 & (uint)fVar34);
                  }
                  if ((iVar4 < 0) || (iVar25 + -1 <= iVar4)) {
LAB_00e1bc04:
                    iVar18 = iVar25 + -2;
                    iVar25 = iVar25 + -1;
                    iVar5 = 0;
                    while (iVar5 < iVar18) {
                      iVar21 = iVar25 + iVar5 >> 1;
                      if ((float)piVar1[iVar21] <= fVar33) {
                        iVar5 = iVar21;
                      }
                      else {
                        iVar18 = iVar21 + -1;
                        iVar25 = iVar21;
                      }
                    }
                    lVar11 = (long)iVar5;
                    iVar18 = piVar1[lVar11 + 1];
                    lVar15 = lVar11 + 1;
                    iVar21 = piVar1[lVar11];
                    fVar34 = (float)piVar1[lVar11];
                  }
                  else {
                    lVar11 = (long)iVar4;
                    iVar18 = piVar1[lVar11];
                    fVar34 = (float)iVar18;
                    if (fVar33 < fVar34) {
                      if ((iVar4 < 1) || (fVar33 < (float)piVar1[lVar11 + -1])) goto LAB_00e1bc04;
                      iVar5 = iVar4 + -1;
                      lVar11 = (long)iVar5;
                      iVar21 = piVar1[lVar11];
                      lVar15 = lVar11 + 1;
                      fVar34 = (float)iVar21;
                    }
                    else {
                      iVar22 = piVar1[lVar11 + 1];
                      lVar15 = lVar11 + 1;
                      iVar21 = iVar18;
                      iVar18 = iVar22;
                      iVar5 = iVar4;
                      if ((float)iVar22 <= fVar33) {
                        if ((iVar25 + -2 <= iVar4) || ((float)piVar1[lVar11 + 2] <= fVar33))
                        goto LAB_00e1bc04;
                        iVar5 = iVar4 + 1;
                        iVar18 = piVar1[lVar11 + 2];
                        lVar11 = (long)iVar5;
                        lVar15 = lVar11 + 1;
                        iVar21 = iVar22;
                        fVar34 = (float)iVar22;
                      }
                    }
                  }
                  fVar34 = (fVar33 - fVar34) / (float)(iVar18 - iVar21);
                  if ((iVar4 == iVar5) && (lVar8 == *(long *)(lVar13 + 0x160))) {
                    lVar9 = lVar24 + (long)*(int *)(lVar9 + 0x220) * 0x248;
                  }
                  else {
                    *(int *)(lVar13 + 0x14c) = iVar5;
                    iVar25 = *(int *)(lVar9 + 0x220);
                    lVar9 = lVar24 + (long)iVar25 * 0x248;
                    *(long *)(lVar9 + 0x160 + lVar7 * 8) = lVar8;
                    lVar10 = *(long *)(lVar8 + 0xb0);
                    lVar14 = lVar7 * 0x20 + lVar9;
                    lVar13 = *(long *)(lVar10 + (long)iVar25 * 0x38);
                    uVar2 = *(undefined8 *)(lVar13 + 8 + lVar11 * 0x10);
                    *(undefined8 *)(lVar14 + 0x170) = *(undefined8 *)(lVar13 + lVar11 * 0x10);
                    *(undefined8 *)(lVar14 + 0x178) = uVar2;
                    uVar2 = *(undefined8 *)(lVar13 + 8 + lVar15 * 0x10);
                    *(undefined8 *)(lVar14 + 0x1b0) = *(undefined8 *)(lVar13 + lVar15 * 0x10);
                    *(undefined8 *)(lVar14 + 0x1b8) = uVar2;
                  }
                  lVar13 = lVar7 * 0x20 + lVar9;
                  iVar25 = *(int *)(lVar9 + 0x220);
                  uVar28 = -(uint)(*(float *)(lVar13 + 0x170) * *(float *)(lVar13 + 0x1b0) +
                                   *(float *)(lVar13 + 0x174) * *(float *)(lVar13 + 0x1b4) +
                                   *(float *)(lVar13 + 0x178) * *(float *)(lVar13 + 0x1b8) +
                                   *(float *)(lVar13 + 0x17c) * *(float *)(lVar13 + 0x1bc) < 0.0);
                  fVar52 = 1.0 - fVar34;
                  fVar34 = fVar34 * (float)(~uVar28 & 0x3f800000 | uVar28 & 0xbf800000);
                  fVar45 = *(float *)(lVar13 + 0x174) * fVar52 + *(float *)(lVar13 + 0x1b4) * fVar34
                  ;
                  fVar44 = *(float *)(lVar13 + 0x17c) * fVar52 + *(float *)(lVar13 + 0x1bc) * fVar34
                  ;
                  fVar33 = *(float *)(lVar13 + 0x178) * fVar52 + *(float *)(lVar13 + 0x1b8) * fVar34
                  ;
                  fVar35 = *(float *)(lVar13 + 0x170) * fVar52 + fVar34 * *(float *)(lVar13 + 0x1b0)
                  ;
                  if (iVar25 == -1) {
                    fVar34 = fVar45;
                    fVar52 = fVar35;
                    fVar53 = fVar44;
                  }
                  else {
                    lVar13 = (long)iVar25 * 0x38 + lVar10;
                    piVar1 = *(int **)(lVar13 + 8);
                    iVar4 = *(int *)(lVar13 + 0x10);
                    lVar13 = lVar24 + lVar17 + (long)iVar25 * 0x248;
                    fVar52 = (float)*piVar1;
                    iVar25 = *(int *)(lVar13 + 0x14c);
                    fVar34 = (float)*(int *)(lVar26 + 0x10) + 0.0 +
                             (float)(*(int *)(lVar26 + 0x14) - *(int *)(lVar26 + 0x10)) *
                             *(float *)(lVar16 + 0x18);
                    if (fVar52 <= fVar34) {
                      uVar28 = -(uint)((float)piVar1[(long)iVar4 + -1] <= fVar34);
                      fVar52 = (float)((uint)(float)piVar1[(long)iVar4 + -1] & uVar28 |
                                      ~uVar28 & (uint)fVar34);
                    }
                    if ((iVar25 < 0) || (iVar4 + -1 <= iVar25)) {
LAB_00e1ccfa:
                      iVar18 = iVar4 + -2;
                      iVar4 = iVar4 + -1;
                      iVar5 = 0;
                      while (iVar5 < iVar18) {
                        iVar21 = iVar4 + iVar5 >> 1;
                        if ((float)piVar1[iVar21] <= fVar52) {
                          iVar5 = iVar21;
                        }
                        else {
                          iVar18 = iVar21 + -1;
                          iVar4 = iVar21;
                        }
                      }
                      lVar11 = (long)iVar5;
                      local_1f8 = lVar11 + 1;
                      iVar18 = piVar1[lVar11 + 1];
                      iVar21 = piVar1[lVar11];
                      fVar34 = (float)piVar1[lVar11];
                    }
                    else {
                      lVar11 = (long)iVar25;
                      iVar18 = piVar1[lVar11];
                      fVar34 = (float)iVar18;
                      if (fVar52 < fVar34) {
                        if ((iVar25 < 1) || (fVar52 < (float)piVar1[lVar11 + -1]))
                        goto LAB_00e1ccfa;
                        iVar5 = iVar25 + -1;
                        lVar11 = (long)iVar5;
                        iVar21 = piVar1[lVar11];
                        local_1f8 = lVar11 + 1;
                        fVar34 = (float)iVar21;
                      }
                      else {
                        iVar22 = piVar1[lVar11 + 1];
                        local_1f8 = lVar11 + 1;
                        iVar21 = iVar18;
                        iVar18 = iVar22;
                        iVar5 = iVar25;
                        if ((float)iVar22 <= fVar52) {
                          if ((iVar4 + -2 <= iVar25) || ((float)piVar1[lVar11 + 2] <= fVar52))
                          goto LAB_00e1ccfa;
                          iVar5 = iVar25 + 1;
                          iVar18 = piVar1[lVar11 + 2];
                          lVar11 = (long)iVar5;
                          local_1f8 = lVar11 + 1;
                          iVar21 = iVar22;
                          fVar34 = (float)iVar22;
                        }
                      }
                    }
                    fVar34 = (fVar52 - fVar34) / (float)(iVar18 - iVar21);
                    if ((iVar25 == iVar5) && (lVar8 == *(long *)(lVar13 + 0x160))) {
                      lVar9 = lVar24 + (long)*(int *)(lVar9 + 0x220) * 0x248;
                    }
                    else {
                      *(int *)(lVar13 + 0x14c) = iVar5;
                      iVar25 = *(int *)(lVar9 + 0x220);
                      lVar9 = lVar24 + (long)iVar25 * 0x248;
                      *(long *)(lVar9 + 0x160 + lVar7 * 8) = lVar8;
                      lVar10 = *(long *)(lVar8 + 0xb0);
                      lVar15 = lVar7 * 0x20 + lVar9;
                      lVar13 = *(long *)(lVar10 + (long)iVar25 * 0x38);
                      uVar2 = *(undefined8 *)(lVar13 + 8 + lVar11 * 0x10);
                      *(undefined8 *)(lVar15 + 0x170) = *(undefined8 *)(lVar13 + lVar11 * 0x10);
                      *(undefined8 *)(lVar15 + 0x178) = uVar2;
                      uVar2 = *(undefined8 *)(lVar13 + 8 + local_1f8 * 0x10);
                      *(undefined8 *)(lVar15 + 0x1b0) = *(undefined8 *)(lVar13 + local_1f8 * 0x10);
                      *(undefined8 *)(lVar15 + 0x1b8) = uVar2;
                    }
                    lVar13 = lVar7 * 0x20 + lVar9;
                    iVar25 = *(int *)(lVar9 + 0x220);
                    uVar28 = -(uint)(*(float *)(lVar13 + 0x170) * *(float *)(lVar13 + 0x1b0) +
                                     *(float *)(lVar13 + 0x174) * *(float *)(lVar13 + 0x1b4) +
                                     *(float *)(lVar13 + 0x178) * *(float *)(lVar13 + 0x1b8) +
                                     *(float *)(lVar13 + 0x17c) * *(float *)(lVar13 + 0x1bc) < 0.0);
                    fVar36 = 1.0 - fVar34;
                    fVar34 = (float)(uVar28 & 0xbf800000 | ~uVar28 & 0x3f800000) * fVar34;
                    fVar53 = *(float *)(lVar13 + 0x174) * fVar36 +
                             *(float *)(lVar13 + 0x1b4) * fVar34;
                    fVar52 = *(float *)(lVar13 + 0x178) * fVar36 +
                             *(float *)(lVar13 + 0x1b8) * fVar34;
                    fVar38 = *(float *)(lVar13 + 0x1bc) * fVar34 +
                             *(float *)(lVar13 + 0x17c) * fVar36;
                    fVar34 = *(float *)(lVar13 + 0x1b0) * fVar34 +
                             *(float *)(lVar13 + 0x170) * fVar36;
                    if (iVar25 != -1) {
                      lVar13 = (long)iVar25 * 0x38 + lVar10;
                      lVar11 = lVar17 + (long)iVar25 * 0x248 + lVar24;
                      piVar1 = *(int **)(lVar13 + 8);
                      iVar25 = *(int *)(lVar11 + 0x14c);
                      iVar4 = *(int *)(lVar13 + 0x10);
                      fVar37 = (float)(*(int *)(lVar26 + 0x14) - *(int *)(lVar26 + 0x10)) *
                               *(float *)(lVar16 + 0x18) + (float)*(int *)(lVar26 + 0x10) + 0.0;
                      fVar36 = (float)*piVar1;
                      if (fVar36 <= fVar37) {
                        uVar28 = -(uint)((float)piVar1[(long)iVar4 + -1] <= fVar37);
                        fVar36 = (float)((uint)(float)piVar1[(long)iVar4 + -1] & uVar28 |
                                        ~uVar28 & (uint)fVar37);
                      }
                      if ((iVar25 < 0) || (iVar4 + -1 <= iVar25)) {
LAB_00e1d238:
                        iVar18 = iVar4 + -2;
                        iVar4 = iVar4 + -1;
                        iVar5 = 0;
                        while (iVar5 < iVar18) {
                          iVar21 = iVar4 + iVar5 >> 1;
                          if ((float)piVar1[iVar21] <= fVar36) {
                            iVar5 = iVar21;
                          }
                          else {
                            iVar18 = iVar21 + -1;
                            iVar4 = iVar21;
                          }
                        }
                        lVar13 = (long)iVar5;
                        lVar15 = lVar13 + 1;
                        iVar19 = piVar1[lVar13];
                        iVar22 = piVar1[lVar13 + 1];
                        fVar37 = (float)piVar1[lVar13];
                      }
                      else {
                        lVar13 = (long)iVar25;
                        iVar18 = piVar1[lVar13];
                        if ((float)iVar18 <= fVar36) {
                          iVar21 = piVar1[lVar13 + 1];
                          lVar15 = lVar13 + 1;
                          iVar19 = iVar18;
                          iVar22 = iVar21;
                          iVar5 = iVar25;
                          fVar37 = (float)iVar18;
                          if ((float)iVar21 <= fVar36) {
                            if ((iVar4 + -2 <= iVar25) || ((float)piVar1[lVar13 + 2] <= fVar36))
                            goto LAB_00e1d238;
                            iVar5 = iVar25 + 1;
                            iVar22 = piVar1[lVar13 + 2];
                            lVar13 = (long)iVar5;
                            lVar15 = lVar13 + 1;
                            iVar19 = iVar21;
                            fVar37 = (float)iVar21;
                          }
                        }
                        else {
                          if ((iVar25 < 1) || (fVar36 < (float)piVar1[lVar13 + -1]))
                          goto LAB_00e1d238;
                          lVar13 = (long)(iVar25 + -1);
                          lVar15 = lVar13 + 1;
                          iVar19 = piVar1[lVar13];
                          iVar22 = iVar18;
                          iVar5 = iVar25 + -1;
                          fVar37 = (float)piVar1[lVar13];
                        }
                      }
                      fVar37 = (fVar36 - fVar37) / (float)(iVar22 - iVar19);
                      if ((iVar25 == iVar5) && (lVar8 == *(long *)(lVar11 + 0x160))) {
                        lVar9 = lVar24 + (long)*(int *)(lVar9 + 0x220) * 0x248;
                      }
                      else {
                        *(int *)(lVar11 + 0x14c) = iVar5;
                        iVar25 = *(int *)(lVar9 + 0x220);
                        lVar9 = lVar24 + (long)iVar25 * 0x248;
                        *(long *)(lVar9 + 0x160 + lVar7 * 8) = lVar8;
                        lVar10 = *(long *)(lVar8 + 0xb0);
                        lVar14 = lVar7 * 0x20 + lVar9;
                        lVar11 = *(long *)(lVar10 + (long)iVar25 * 0x38);
                        uVar2 = *(undefined8 *)(lVar11 + 8 + lVar13 * 0x10);
                        *(undefined8 *)(lVar14 + 0x170) = *(undefined8 *)(lVar11 + lVar13 * 0x10);
                        *(undefined8 *)(lVar14 + 0x178) = uVar2;
                        uVar2 = *(undefined8 *)(lVar11 + lVar15 * 0x10);
                        *(undefined8 *)(lVar14 + 0x1b8) =
                             *(undefined8 *)(lVar11 + 8 + lVar15 * 0x10);
                        *(undefined8 *)(lVar14 + 0x1b0) = uVar2;
                      }
                      lVar13 = lVar7 * 0x20 + lVar9;
                      iVar25 = *(int *)(lVar9 + 0x220);
                      uVar28 = -(uint)(*(float *)(lVar13 + 0x170) * *(float *)(lVar13 + 0x1b0) +
                                       *(float *)(lVar13 + 0x174) * *(float *)(lVar13 + 0x1b4) +
                                       *(float *)(lVar13 + 0x178) * *(float *)(lVar13 + 0x1b8) +
                                       *(float *)(lVar13 + 0x17c) * *(float *)(lVar13 + 0x1bc) < 0.0
                                      );
                      fVar46 = (float)(~uVar28 & 0x3f800000 | uVar28 & 0xbf800000) * fVar37;
                      fVar37 = 1.0 - fVar37;
                      local_148 = *(float *)(lVar13 + 0x174) * fVar37 +
                                  *(float *)(lVar13 + 0x1b4) * fVar46;
                      local_14c = *(float *)(lVar13 + 0x178) * fVar37 +
                                  *(float *)(lVar13 + 0x1b8) * fVar46;
                      fVar36 = *(float *)(lVar13 + 0x17c) * fVar37 +
                               *(float *)(lVar13 + 0x1bc) * fVar46;
                      local_144 = fVar37 * *(float *)(lVar13 + 0x170) +
                                  fVar46 * *(float *)(lVar13 + 0x1b0);
                      if (iVar25 != -1) {
                        lVar10 = lVar10 + (long)iVar25 * 0x38;
                        lVar17 = lVar17 + (long)iVar25 * 0x248 + lVar24;
                        piVar1 = *(int **)(lVar10 + 8);
                        iVar25 = *(int *)(lVar10 + 0x10);
                        iVar4 = *(int *)(lVar17 + 0x14c);
                        fVar46 = (float)*(int *)(lVar26 + 0x10) + 0.0 +
                                 (float)(*(int *)(lVar26 + 0x14) - *(int *)(lVar26 + 0x10)) *
                                 *(float *)(lVar16 + 0x18);
                        fVar37 = (float)*piVar1;
                        if (fVar37 <= fVar46) {
                          uVar28 = -(uint)((float)piVar1[(long)iVar25 + -1] <= fVar46);
                          fVar37 = (float)((uint)(float)piVar1[(long)iVar25 + -1] & uVar28 |
                                          ~uVar28 & (uint)fVar46);
                        }
                        if ((iVar4 < 0) || (iVar25 + -1 <= iVar4)) {
LAB_00e1d6e0:
                          iVar18 = iVar25 + -2;
                          iVar25 = iVar25 + -1;
                          iVar21 = 0;
                          while (iVar21 < iVar18) {
                            iVar5 = iVar25 + iVar21 >> 1;
                            if ((float)piVar1[iVar5] <= fVar37) {
                              iVar21 = iVar5;
                            }
                            else {
                              iVar18 = iVar5 + -1;
                              iVar25 = iVar5;
                            }
                          }
                          lVar16 = (long)iVar21;
                          iVar5 = piVar1[lVar16];
                          iVar18 = piVar1[lVar16 + 1];
                          lVar13 = lVar16 + 1;
                          fVar46 = (float)iVar5;
                        }
                        else {
                          lVar16 = (long)iVar4;
                          iVar18 = piVar1[lVar16];
                          fVar46 = (float)iVar18;
                          if (fVar37 < fVar46) {
                            if ((iVar4 < 1) || (fVar37 < (float)piVar1[lVar16 + -1]))
                            goto LAB_00e1d6e0;
                            iVar21 = iVar4 + -1;
                            lVar16 = (long)iVar21;
                            iVar5 = piVar1[lVar16];
                            lVar13 = lVar16 + 1;
                            fVar46 = (float)iVar5;
                          }
                          else {
                            iVar22 = piVar1[lVar16 + 1];
                            lVar13 = lVar16 + 1;
                            iVar5 = iVar18;
                            iVar18 = iVar22;
                            iVar21 = iVar4;
                            if ((float)iVar22 <= fVar37) {
                              if ((iVar25 + -2 <= iVar4) || ((float)piVar1[lVar16 + 2] <= fVar37))
                              goto LAB_00e1d6e0;
                              iVar21 = iVar4 + 1;
                              iVar18 = piVar1[lVar16 + 2];
                              lVar16 = (long)iVar21;
                              lVar13 = lVar16 + 1;
                              iVar5 = iVar22;
                              fVar46 = (float)iVar22;
                            }
                          }
                        }
                        fVar47 = (fVar37 - fVar46) / (float)(iVar18 - iVar5);
                        if ((iVar4 == iVar21) && (lVar8 == *(long *)(lVar17 + 0x160))) {
                          lVar24 = lVar24 + (long)*(int *)(lVar9 + 0x220) * 0x248;
                        }
                        else {
                          *(int *)(lVar17 + 0x14c) = iVar21;
                          iVar25 = *(int *)(lVar9 + 0x220);
                          lVar24 = lVar24 + (long)iVar25 * 0x248;
                          *(long *)(lVar24 + 0x160 + lVar7 * 8) = lVar8;
                          lVar17 = lVar7 * 0x20 + lVar24;
                          lVar9 = *(long *)((long)iVar25 * 0x38 + *(long *)(lVar8 + 0xb0));
                          uVar2 = *(undefined8 *)(lVar9 + lVar16 * 0x10);
                          *(undefined8 *)(lVar17 + 0x178) =
                               *(undefined8 *)(lVar9 + 8 + lVar16 * 0x10);
                          *(undefined8 *)(lVar17 + 0x170) = uVar2;
                          uVar2 = *(undefined8 *)(lVar9 + 8 + lVar13 * 0x10);
                          *(undefined8 *)(lVar17 + 0x1b0) = *(undefined8 *)(lVar9 + lVar13 * 0x10);
                          *(undefined8 *)(lVar17 + 0x1b8) = uVar2;
                        }
                        lVar16 = lVar7 * 0x20 + lVar24;
                        uVar28 = -(uint)(*(float *)(lVar16 + 0x170) * *(float *)(lVar16 + 0x1b0) +
                                         *(float *)(lVar16 + 0x174) * *(float *)(lVar16 + 0x1b4) +
                                         *(float *)(lVar16 + 0x178) * *(float *)(lVar16 + 0x1b8) +
                                         *(float *)(lVar16 + 0x17c) * *(float *)(lVar16 + 0x1bc) <
                                        0.0);
                        fVar56 = (float)(~uVar28 & 0x3f800000 | uVar28 & 0xbf800000) * fVar47;
                        fVar47 = 1.0 - fVar47;
                        fVar37 = *(float *)(lVar16 + 0x1bc) * fVar56 +
                                 *(float *)(lVar16 + 0x17c) * fVar47;
                        fVar49 = fVar47 * *(float *)(lVar16 + 0x170) +
                                 fVar56 * *(float *)(lVar16 + 0x1b0);
                        fVar46 = *(float *)(lVar16 + 0x174) * fVar47 +
                                 *(float *)(lVar16 + 0x1b4) * fVar56;
                        local_128 = *(float *)(lVar16 + 0x178) * fVar47 +
                                    *(float *)(lVar16 + 0x1b8) * fVar56;
                        goto LAB_00e1d9a4;
                      }
                      fVar47 = local_14c;
                      fVar56 = fVar36;
                      fVar57 = local_144;
                      goto LAB_00e1dcc3;
                    }
                    fVar36 = fVar52;
                    fVar37 = fVar34;
                    fVar46 = fVar53;
LAB_00e1d5a2:
                    fVar34 = fVar46 * fVar35 + fVar37 * fVar45 + (fVar36 * fVar44 - fVar38 * fVar33)
                    ;
                    fVar52 = fVar37 * fVar35 - (fVar38 * fVar44 + fVar45 * fVar46 + fVar36 * fVar33)
                    ;
                    fVar53 = fVar37 * fVar44 + (fVar46 * fVar33 - fVar36 * fVar45) + fVar38 * fVar35
                    ;
                    fVar33 = fVar36 * fVar35 + fVar37 * fVar33 + (fVar38 * fVar45 - fVar46 * fVar44)
                    ;
                  }
                }
                fVar35 = local_1ec * local_1ec +
                         fVar29 * fVar29 + in_XMM4_Da * in_XMM4_Da + in_XMM7_Da * in_XMM7_Da;
                fVar44 = SQRT(fVar35);
                if (NAN(fVar44)) {
                  fVar44 = sqrtf(fVar35);
                }
                if (fVar44 <= 1e-07) {
                  fVar35 = fVar30;
                  fVar45 = fVar30;
                  fVar29 = fVar54;
                  fVar44 = fVar30;
                }
                else {
                  fVar44 = 1.0 / fVar44;
                  fVar35 = in_XMM7_Da * fVar44;
                  fVar45 = in_XMM4_Da * fVar44;
                  fVar29 = fVar29 * fVar44;
                  fVar44 = fVar44 * local_1ec;
                }
                local_1e0 = *(long *)(this + 0x70);
                lVar16 = *(long *)(this + 8) +
                         (long)*(int *)(*(long *)(this + 8) + 0x220 + lVar3) * 0x248;
                fVar56 = fVar34 * fVar44 + fVar52 * fVar29 + (fVar35 * fVar33 - fVar53 * fVar45);
                fVar46 = fVar45 * fVar52 + (fVar53 * fVar29 - fVar35 * fVar34) + fVar33 * fVar44;
                fVar38 = *(float *)(lVar16 + 0xf0);
                fVar36 = *(float *)(lVar16 + 0xe8);
                fVar47 = fVar35 * fVar52 + (fVar45 * fVar34 - fVar33 * fVar29) + fVar53 * fVar44;
                fVar37 = *(float *)(lVar16 + 0xf4);
                fVar52 = fVar52 * fVar44 - (fVar53 * fVar35 + fVar33 * fVar45 + fVar34 * fVar29);
                fVar33 = *(float *)(lVar16 + 0xec);
                fVar34 = *(float *)(local_1e0 + 0x38 + (long)local_ec * 0xe0);
                fVar53 = 1.0 - fVar34;
                lVar16 = (long)local_ec;
                bVar27 = local_ec != -1;
                local_1ec = (fVar52 * fVar36 + fVar33 * fVar56 + fVar38 * fVar46 + fVar37 * fVar47)
                            * fVar34 + fVar44 * fVar53;
                in_XMM7_Da = fVar35 * fVar53 +
                             ((fVar36 * fVar47 + (fVar38 * fVar56 - fVar33 * fVar46)) -
                             fVar52 * fVar37) * fVar34;
                in_XMM4_Da = fVar45 * fVar53 +
                             ((fVar36 * fVar46 + (fVar33 * fVar47 - fVar37 * fVar56)) -
                             fVar52 * fVar38) * fVar34;
                local_1f8._0_4_ =
                     fVar34 * (((fVar46 * fVar37 - fVar47 * fVar38) + fVar36 * fVar56) -
                              fVar33 * fVar52) + fVar29 * fVar53;
              }
            }
            else {
              lVar24 = 0;
              local_1f8._0_4_ = 0.0;
              do {
                while (fVar29 = *(float *)(lVar16 + 0xcc + lVar24 * 4), fVar29 <= 0.001) {
                  lVar24 = lVar24 + 1;
                  if (lVar24 == 2) goto LAB_00e1ae82;
                }
                lVar9 = *(long *)(lVar16 + 0x50);
                if (lVar9 == 0) {
                  fVar53 = 0.0;
                  fVar52 = 1.0;
                  fVar34 = 0.0;
                  fVar33 = 0.0;
                }
                else {
                  fVar33 = 0.0;
                  if (lVar24 != 0) {
                    fVar33 = (float)*(int *)(lVar16 + 0xd8);
                  }
                  iVar25 = *(int *)(*(long *)(lVar16 + 0xa0) + 0x10);
                  lVar26 = lVar3 + *(long *)(this + 8);
                  lVar17 = lVar7 * 2 + lVar24;
                  lVar8 = local_1e8 + *(long *)(lVar9 + 0xb0);
                  lVar13 = lVar26 + lVar17 * 4;
                  piVar1 = *(int **)(lVar8 + 8);
                  iVar4 = *(int *)(lVar8 + 0x10);
                  iVar18 = *(int *)(lVar13 + 0x14c);
                  fVar34 = fVar33 + (float)iVar25 +
                           (float)(*(int *)(*(long *)(lVar16 + 0xa0) + 0x14) - iVar25) *
                           *(float *)(lVar16 + 0x18);
                  fVar33 = (float)*piVar1;
                  if (fVar33 <= fVar34) {
                    uVar28 = -(uint)((float)piVar1[(long)iVar4 + -1] <= fVar34);
                    fVar33 = (float)((uint)(float)piVar1[(long)iVar4 + -1] & uVar28 |
                                    ~uVar28 & (uint)fVar34);
                  }
                  if ((iVar18 < 0) || (iVar4 + -1 <= iVar18)) {
LAB_00e1b678:
                    iVar25 = iVar4 + -2;
                    iVar4 = iVar4 + -1;
                    iVar5 = 0;
                    while (iVar5 < iVar25) {
                      iVar21 = iVar4 + iVar5 >> 1;
                      if ((float)piVar1[iVar21] <= fVar33) {
                        iVar5 = iVar21;
                      }
                      else {
                        iVar25 = iVar21 + -1;
                        iVar4 = iVar21;
                      }
                    }
                    lVar8 = (long)iVar5;
                    iVar21 = piVar1[lVar8];
                    lVar10 = lVar8 + 1;
                    iVar25 = piVar1[lVar8 + 1];
                    fVar34 = (float)iVar21;
                  }
                  else {
                    lVar8 = (long)iVar18;
                    iVar25 = piVar1[lVar8];
                    fVar34 = (float)iVar25;
                    if (fVar33 < fVar34) {
                      if ((iVar18 < 1) || (fVar33 < (float)piVar1[lVar8 + -1])) goto LAB_00e1b678;
                      iVar5 = iVar18 + -1;
                      lVar8 = (long)iVar5;
                      iVar21 = piVar1[lVar8];
                      lVar10 = lVar8 + 1;
                      fVar34 = (float)iVar21;
                    }
                    else {
                      iVar22 = piVar1[lVar8 + 1];
                      lVar10 = lVar8 + 1;
                      iVar21 = iVar25;
                      iVar25 = iVar22;
                      iVar5 = iVar18;
                      if ((float)iVar22 <= fVar33) {
                        if ((iVar4 + -2 <= iVar18) || ((float)piVar1[lVar8 + 2] <= fVar33))
                        goto LAB_00e1b678;
                        iVar5 = iVar18 + 1;
                        iVar25 = piVar1[lVar8 + 2];
                        lVar8 = (long)iVar5;
                        lVar10 = lVar8 + 1;
                        iVar21 = iVar22;
                        fVar34 = (float)iVar22;
                      }
                    }
                  }
                  fVar33 = (fVar33 - fVar34) / (float)(iVar25 - iVar21);
                  if ((iVar18 != iVar5) || (lVar9 != *(long *)(lVar26 + 0x160 + lVar7 * 8))) {
                    *(int *)(lVar13 + 0x14c) = iVar5;
                    *(long *)(lVar26 + 0x160 + lVar7 * 8) = lVar9;
                    lVar13 = lVar17 * 0x10 + lVar26;
                    lVar9 = *(long *)(*(long *)(lVar9 + 0xb0) + local_1e8);
                    uVar2 = *(undefined8 *)(lVar9 + 8 + lVar8 * 0x10);
                    *(undefined8 *)(lVar13 + 0x170) = *(undefined8 *)(lVar9 + lVar8 * 0x10);
                    *(undefined8 *)(lVar13 + 0x178) = uVar2;
                    uVar2 = *(undefined8 *)(lVar9 + 8 + lVar10 * 0x10);
                    *(undefined8 *)(lVar13 + 0x1b0) = *(undefined8 *)(lVar9 + lVar10 * 0x10);
                    *(undefined8 *)(lVar13 + 0x1b8) = uVar2;
                    fVar29 = *(float *)(lVar16 + 0xcc + lVar24 * 4);
                  }
                  lVar26 = lVar26 + lVar17 * 0x10;
                  uVar28 = -(uint)(*(float *)(lVar26 + 0x178) * *(float *)(lVar26 + 0x1b8) +
                                   *(float *)(lVar26 + 0x174) * *(float *)(lVar26 + 0x1b4) +
                                   *(float *)(lVar26 + 0x17c) * *(float *)(lVar26 + 0x1bc) +
                                   *(float *)(lVar26 + 0x170) * *(float *)(lVar26 + 0x1b0) < 0.0);
                  fVar35 = (float)(~uVar28 & 0x3f800000 | uVar28 & 0xbf800000) * fVar33;
                  fVar33 = 1.0 - fVar33;
                  fVar34 = *(float *)(lVar26 + 0x174) * fVar33 + *(float *)(lVar26 + 0x1b4) * fVar35
                  ;
                  fVar52 = *(float *)(lVar26 + 0x178) * fVar33 + *(float *)(lVar26 + 0x1b8) * fVar35
                  ;
                  fVar53 = *(float *)(lVar26 + 0x17c) * fVar33 + *(float *)(lVar26 + 0x1bc) * fVar35
                  ;
                  fVar33 = fVar35 * *(float *)(lVar26 + 0x1b0) + *(float *)(lVar26 + 0x170) * fVar33
                  ;
                }
                lVar24 = lVar24 + 1;
                local_1f8._0_4_ = fVar34 * fVar29 + (float)local_1f8;
                in_XMM4_Da = in_XMM4_Da + fVar52 * fVar29;
                in_XMM7_Da = in_XMM7_Da + fVar53 * fVar29;
                local_1ec = fVar29 * fVar33 + local_1ec;
              } while (lVar24 != 2);
LAB_00e1ae82:
              lVar16 = (long)local_ec;
              bVar27 = local_ec != -1;
            }
          }
          local_ec = local_ec + -1;
        } while ((-1 < local_ec) && (!bVar27));
        if ((int)lVar16 == -1) {
          lVar16 = *(long *)(this + 8);
          lVar7 = lVar3 + lVar16;
          fVar29 = *(float *)(lVar7 + 0xd0);
          fVar34 = *(float *)(lVar7 + 0xcc);
          fVar33 = *(float *)(lVar7 + 0xd4);
          fVar52 = *(float *)(lVar7 + 200);
        }
        else {
          fVar29 = (float)local_1f8 * (float)local_1f8 + in_XMM4_Da * in_XMM4_Da +
                   in_XMM7_Da * in_XMM7_Da + local_1ec * local_1ec;
          fVar34 = SQRT(fVar29);
          if (NAN(fVar34)) {
            fVar34 = sqrtf(fVar29);
            local_1e0 = *(long *)(this + 0x70);
          }
          if (fVar34 <= 1e-07) {
            fVar52 = fVar30;
            fVar35 = fVar30;
            fVar33 = fVar30;
            fVar53 = fVar54;
          }
          else {
            fVar34 = 1.0 / fVar34;
            fVar52 = local_1ec * fVar34;
            fVar35 = fVar34 * in_XMM4_Da;
            fVar33 = in_XMM7_Da * fVar34;
            fVar53 = (float)local_1f8 * fVar34;
          }
          pfVar6 = (float *)(local_1e0 + lVar16 * 0xe0);
          fVar29 = fVar35;
          fVar34 = fVar53;
          if ((*(ulong *)(pfVar6 + 4) &
              (long)*(int *)((long)&_rgl_two_to_the_power_table + local_198)) != 0) {
            pfVar12 = (float *)(*(long *)(pfVar6 + 0x1a) + local_198 * 2);
            fVar44 = pfVar12[2];
            fVar45 = pfVar12[3];
            fVar38 = *pfVar12;
            fVar36 = pfVar12[1];
            fVar34 = fVar36 * fVar52 + fVar38 * fVar53 + (fVar44 * fVar33 - fVar45 * fVar35);
            fVar29 = fVar44 * fVar52 + fVar38 * fVar35 + (fVar45 * fVar53 - fVar36 * fVar33);
            fVar37 = fVar45 * fVar52 + fVar38 * fVar33 + (fVar36 * fVar35 - fVar44 * fVar53);
            fVar44 = fVar38 * fVar52 - (fVar45 * fVar33 + fVar36 * fVar53 + fVar44 * fVar35);
            fVar38 = fVar52 * fVar44;
            fVar45 = fVar33 * fVar37;
            fVar33 = fVar37;
            fVar52 = fVar44;
            if (fVar35 * fVar29 + fVar53 * fVar34 + fVar45 + fVar38 < 0.0) {
              fVar34 = -fVar34;
              fVar29 = -fVar29;
              fVar33 = -fVar37;
              fVar52 = -fVar44;
            }
            if (local_1a8 == 0) {
              local_17c = local_17c + pfVar6[0x1c];
              local_184 = local_184 + pfVar6[0x1d];
              local_180 = local_180 + pfVar6[0x1e];
            }
          }
          lVar16 = *(long *)(this + 8);
          lVar7 = lVar3 + lVar16;
          fVar35 = *(float *)(lVar7 + 0x238) * *pfVar6;
          fVar53 = *(float *)(this + 0x90) * 30.0 * fVar35;
          if (*(char *)(pfVar6 + 7) != '\0') {
            fVar53 = fVar53 * (*pfVar6 + 0.0);
          }
          fVar44 = fVar54;
          if (*(char *)((long)pfVar6 + 0x1d) == '\0') {
            if (fVar53 < 0.0) {
              fVar44 = fVar30;
            }
            else {
              if (fVar53 <= 1.0) {
                fVar44 = fVar53;
              }
            }
          }
          if (0.99 < fVar35) {
            *(float *)(lVar7 + 200) = fVar52;
            *(float *)(lVar7 + 0xcc) = fVar34;
            *(float *)(lVar7 + 0xd0) = fVar29;
            *(float *)(lVar7 + 0xd4) = fVar33;
          }
          else {
            fVar53 = *(float *)(lVar7 + 0xf8);
            fVar35 = *(float *)(lVar7 + 0xfc);
            fVar45 = *(float *)(lVar7 + 0x100);
            fVar38 = *(float *)(lVar7 + 0x104);
            fVar36 = *(float *)(this + 0x90) * 40.0 + 0.2;
            if (fVar53 <= 0.0) {
              fVar36 = fVar53 - fVar36;
            }
            else {
              fVar36 = fVar36 + fVar53;
            }
            fVar53 = fVar35 * fVar35 + fVar45 * fVar45 + fVar38 * fVar38 + fVar36 * fVar36;
            fVar37 = SQRT(fVar53);
            if (NAN(fVar37)) {
              fVar37 = sqrtf(fVar53);
              lVar16 = *(long *)(this + 8);
            }
            if (fVar37 <= 1e-07) {
              fVar53 = fVar54;
              fVar35 = fVar30;
              fVar45 = fVar30;
            }
            else {
              fVar37 = 1.0 / fVar37;
              fVar30 = fVar37 * fVar36;
              fVar53 = fVar35 * fVar37;
              fVar35 = fVar45 * fVar37;
              fVar45 = fVar38 * fVar37;
            }
            fVar36 = fVar48 * fVar53 + (fVar51 * fVar45 - fVar55 * fVar35) + fVar50 * fVar30;
            fVar37 = fVar48 * fVar35 + (fVar55 * fVar53 - fVar50 * fVar45) + fVar51 * fVar30;
            fVar38 = fVar55 * fVar30 + (fVar50 * fVar35 - fVar51 * fVar53) + fVar48 * fVar45;
            fVar30 = fVar30 * fVar48 - (fVar53 * fVar50 + fVar35 * fVar51 + fVar45 * fVar55);
            if (fVar30 * fVar52 + fVar36 * fVar34 + fVar37 * fVar29 + fVar38 * fVar33 < 0.0) {
              fVar37 = -fVar37;
              fVar36 = -fVar36;
              fVar38 = -fVar38;
              fVar30 = -fVar30;
            }
            fVar53 = 1.0 - fVar44;
            lVar16 = lVar16 + lVar3;
            fVar52 = fVar52 * fVar44 + fVar30 * fVar53;
            fVar33 = fVar33 * fVar44 + fVar38 * fVar53;
            *(float *)(lVar16 + 200) = fVar52;
            *(float *)(lVar16 + 0xd4) = fVar33;
            fVar29 = fVar29 * fVar44 + fVar37 * fVar53;
            fVar34 = fVar34 * fVar44 + fVar36 * fVar53;
            *(float *)(lVar16 + 0xd0) = fVar29;
            *(float *)(lVar16 + 0xcc) = fVar34;
            fVar33 = fVar33 * fVar33 + fVar29 * fVar29 + fVar34 * fVar34 + fVar52 * fVar52;
            fVar29 = SQRT(fVar33);
            if (NAN(fVar29)) {
              fVar29 = sqrtf(fVar33);
            }
            if (fVar29 <= 1e-07) {
              *(undefined4 *)(lVar16 + 0xcc) = 0x3f800000;
              *(undefined4 *)(lVar16 + 0xd0) = 0;
              *(undefined4 *)(lVar16 + 0xd4) = 0;
              *(undefined4 *)(lVar16 + 200) = 0;
            }
            else {
              fVar29 = 1.0 / fVar29;
              *(float *)(lVar16 + 0xcc) = *(float *)(lVar16 + 0xcc) * fVar29;
              *(float *)(lVar16 + 0xd0) = *(float *)(lVar16 + 0xd0) * fVar29;
              *(float *)(lVar16 + 0xd4) = *(float *)(lVar16 + 0xd4) * fVar29;
              *(float *)(lVar16 + 200) = fVar29 * *(float *)(lVar16 + 200);
            }
            lVar16 = *(long *)(this + 8);
            lVar7 = lVar3 + lVar16;
            fVar29 = *(float *)(lVar7 + 0xd0);
            fVar33 = *(float *)(lVar7 + 0xd4);
            fVar34 = *(float *)(lVar7 + 0xcc);
            fVar52 = *(float *)(lVar7 + 200);
          }
          if (local_1a8 == 0) {
            fVar30 = 1.0 - fVar44;
            *(float *)(this + 0x20) = local_180 * fVar44 + *(float *)(this + 0x30) * fVar30;
            *(float *)(this + 0x1c) = local_184 * fVar44 + *(float *)(this + 0x2c) * fVar30;
            *(float *)(this + 0x18) = fVar30 * *(float *)(this + 0x28) + local_17c * fVar44;
          }
        }
      }
      iVar25 = *(int *)(lVar7 + 0x220);
      *(float *)(lVar7 + 0xf8) =
           fVar48 * fVar52 + fVar50 * fVar34 + fVar51 * fVar29 + fVar55 * fVar33;
      *(float *)(lVar7 + 0xfc) =
           (fVar48 * fVar34 + (fVar55 * fVar29 - fVar51 * fVar33)) - fVar50 * fVar52;
      *(float *)(lVar7 + 0x100) =
           (fVar48 * fVar29 + (fVar50 * fVar33 - fVar55 * fVar34)) - fVar51 * fVar52;
      *(float *)(lVar7 + 0x104) =
           ((fVar51 * fVar34 - fVar50 * fVar29) + fVar48 * fVar33) - fVar55 * fVar52;
      if (iVar25 == -1) {
        prVar23 = *(rglSkeleton **)(lVar7 + 0xd0);
        *(undefined8 *)(lVar7 + 0xe8) = *(undefined8 *)(lVar7 + 200);
        *(rglSkeleton **)(lVar7 + 0xf0) = prVar23;
      }
      else {
        prVar23 = (rglSkeleton *)((long)iVar25 * 9);
        lVar3 = lVar16 + (long)iVar25 * 0x248;
        fVar48 = *(float *)(lVar3 + 0xf0);
        fVar50 = *(float *)(lVar3 + 0xec);
        fVar51 = *(float *)(lVar3 + 0xf4);
        fVar55 = *(float *)(lVar3 + 0xe8);
        *(float *)(lVar7 + 0xe8) =
             fVar55 * fVar52 - (fVar51 * fVar33 + fVar50 * fVar34 + fVar48 * fVar29);
        *(float *)(lVar7 + 0xec) =
             fVar50 * fVar52 + (fVar48 * fVar33 - fVar51 * fVar29) + fVar55 * fVar34;
        *(float *)(lVar7 + 0xf0) =
             fVar48 * fVar52 + (fVar51 * fVar34 - fVar50 * fVar33) + fVar55 * fVar29;
        *(float *)(lVar7 + 0xf4) =
             (fVar50 * fVar29 - fVar48 * fVar34) + fVar55 * fVar33 + fVar51 * fVar52;
      }
      fVar48 = fVar29 + fVar29;
      fVar50 = fVar33 + fVar33;
      fVar55 = (fVar34 + fVar34) * fVar34;
      fVar51 = (fVar34 + fVar34) * fVar52;
      *(float *)(lVar7 + 0x48) = 1.0 - (fVar48 * fVar29 + fVar33 * fVar50);
      *(float *)(lVar7 + 0x58) = fVar48 * fVar34 - fVar52 * fVar50;
      *(float *)(lVar7 + 0x4c) = fVar48 * fVar34 + fVar52 * fVar50;
      *(float *)(lVar7 + 0x68) = fVar34 * fVar50 + fVar48 * fVar52;
      *(float *)(lVar7 + 0x50) = fVar34 * fVar50 - fVar48 * fVar52;
      *(float *)(lVar7 + 0x5c) = 1.0 - (fVar33 * fVar50 + fVar55);
      *(float *)(lVar7 + 0x6c) = fVar29 * fVar50 - fVar51;
      *(float *)(lVar7 + 0x60) = fVar29 * fVar50 + fVar51;
      *(float *)(lVar7 + 0x70) = 1.0 - (fVar48 * fVar29 + fVar55);
      if (local_1a8 == 0) {
        lVar3 = *(long *)(*(long *)(this + 0x10) + 0xb8);
        fVar48 = *(float *)(lVar3 + 0x40);
        fVar50 = *(float *)(lVar3 + 0x3c);
        fVar51 = *(float *)(this + 0x1c);
        fVar55 = *(float *)(this + 0x18);
        *(float *)(lVar16 + 0x80) = *(float *)(lVar3 + 0x44) + *(float *)(this + 0x20);
        *(float *)(lVar16 + 0x7c) = fVar48 + fVar51;
        *(float *)(lVar16 + 0x78) = fVar50 + fVar55;
        iVar25 = *(int *)(lVar7 + 0x220);
      }
      if (iVar25 == -1) {
        *(undefined8 *)(lVar7 + 0x88) = *(undefined8 *)(lVar7 + 0x48);
        *(undefined8 *)(lVar7 + 0x90) = *(undefined8 *)(lVar7 + 0x50);
        *(undefined8 *)(lVar7 + 0x98) = *(undefined8 *)(lVar7 + 0x58);
        *(undefined8 *)(lVar7 + 0xa0) = *(undefined8 *)(lVar7 + 0x60);
        *(undefined8 *)(lVar7 + 0xa8) = *(undefined8 *)(lVar7 + 0x68);
        *(undefined8 *)(lVar7 + 0xb0) = *(undefined8 *)(lVar7 + 0x70);
        *(undefined8 *)(lVar7 + 0xb8) = *(undefined8 *)(lVar7 + 0x78);
        *(undefined8 *)(lVar7 + 0xc0) = *(undefined8 *)(lVar7 + 0x80);
        iVar25 = *(int *)(lVar7 + 0x148);
      }
      else {
        fVar48 = *(float *)(lVar7 + 0x78);
        fVar50 = *(float *)(lVar7 + 0x7c);
        fVar51 = *(float *)(lVar7 + 0x80);
        lVar3 = lVar16 + (long)iVar25 * 0x248;
        fVar55 = *(float *)(lVar3 + 0x90);
        fVar29 = *(float *)(lVar3 + 0xa0);
        fVar33 = *(float *)(lVar3 + 0xb0);
        fVar34 = *(float *)(lVar3 + 0x8c);
        fVar52 = *(float *)(lVar3 + 0x88);
        fVar30 = *(float *)(lVar3 + 0x98);
        fVar53 = *(float *)(lVar3 + 0xa8);
        fVar35 = *(float *)(lVar3 + 0x9c);
        fVar44 = *(float *)(lVar7 + 0x68);
        fVar45 = *(float *)(lVar3 + 0xc0);
        fVar38 = *(float *)(lVar3 + 0xac);
        fVar36 = *(float *)(lVar7 + 0x6c);
        local_58 = fVar50 * fVar30 + fVar48 * fVar52 + fVar51 * fVar53 + *(float *)(lVar3 + 0xb8);
        fStack_54 = fVar51 * fVar38 + fVar48 * fVar34 + fVar50 * fVar35 + *(float *)(lVar3 + 0xbc);
        fVar37 = *(float *)(lVar7 + 0x70);
        local_170 = local_170 & 0xffffffff00000000;
        local_168 = local_168 & 0xffffffff00000000;
        fVar56 = fVar29 * fVar36 + fVar55 * fVar44 + fVar33 * fVar37;
        local_c4 = fVar35 * fVar36 + fVar34 * fVar44 + fVar38 * fVar37;
        local_c8 = fVar44 * fVar52 + fVar36 * fVar30 + fVar37 * fVar53;
        fVar44 = *(float *)(lVar7 + 0x58);
        fVar36 = *(float *)(lVar7 + 0x5c);
        fVar37 = *(float *)(lVar7 + 0x60);
        local_158 = local_158 & 0xffffffff00000000;
        fVar57 = fVar29 * fVar36 + fVar55 * fVar44 + fVar33 * fVar37;
        prVar23 = (rglSkeleton *)((ulong)local_160 & 0xffffffff00000000 | (ulong)(uint)fVar57);
        local_d0._4_4_ = (undefined4)(((ulong)local_160 & 0xffffffff00000000) >> 0x20);
        local_d0 = CONCAT44(local_d0._4_4_,fVar57);
        local_d4 = fVar35 * fVar36 + fVar34 * fVar44 + fVar38 * fVar37;
        fVar46 = *(float *)(lVar7 + 0x48);
        fVar47 = *(float *)(lVar7 + 0x50);
        local_d8 = fVar44 * fVar52 + fVar36 * fVar30 + fVar37 * fVar53;
        fVar44 = *(float *)(lVar7 + 0x4c);
        fVar36 = fVar29 * fVar44 + fVar55 * fVar46 + fVar33 * fVar47;
        local_e4 = fVar34 * fVar46 + fVar35 * fVar44 + fVar38 * fVar47;
        local_e8 = fVar46 * fVar52 + fVar44 * fVar30 + fVar47 * fVar53;
        local_c0._4_4_ = (undefined4)(local_168 >> 0x20);
        local_c0 = CONCAT44(local_c0._4_4_,fVar56);
        local_e0._4_4_ = (undefined4)(local_158 >> 0x20);
        local_e0 = CONCAT44(local_e0._4_4_,fVar36);
        local_80 = CONCAT44(local_e0._4_4_,fVar36);
        local_70 = CONCAT44(local_d0._4_4_,fVar57);
        local_60 = CONCAT44(local_c0._4_4_,fVar56);
        *(ulong *)(lVar7 + 0x88) = CONCAT44(local_e4,local_e8);
        local_50 = CONCAT44((int)(local_170 >> 0x20),
                            fVar33 * fVar51 + fVar55 * fVar48 + fVar29 * fVar50 + fVar45);
        *(undefined8 *)(lVar7 + 0x90) = local_80;
        *(ulong *)(lVar7 + 0x98) = CONCAT44(local_d4,local_d8);
        *(undefined8 *)(lVar7 + 0xa0) = local_70;
        *(ulong *)(lVar7 + 0xa8) = CONCAT44(local_c4,local_c8);
        *(undefined8 *)(lVar7 + 0xb0) = local_60;
        *(ulong *)(lVar7 + 0xb8) = CONCAT44(fStack_54,local_58);
        *(undefined8 *)(lVar7 + 0xc0) = local_50;
        iVar25 = *(int *)(lVar7 + 0x148);
        fStack_64 = local_c4;
        local_68 = local_c8;
        local_160 = prVar23;
        fStack_74 = local_d4;
        local_78 = local_d8;
        fStack_84 = local_e4;
        local_88 = local_e8;
      }
      if (iVar25 != 0) {
        fVar48 = *(float *)(lVar7 + 0x120);
        fVar50 = *(float *)(lVar7 + 0x130);
        fVar51 = *(float *)(lVar7 + 0xa8);
        local_140 = local_140 & 0xffffffff00000000;
        fVar55 = *(float *)(lVar7 + 0xac);
        fVar29 = *(float *)(lVar7 + 0x140);
        fVar33 = *(float *)(lVar7 + 0xb0);
        fVar34 = *(float *)(lVar7 + 300);
        fVar52 = *(float *)(lVar7 + 0x13c);
        fVar30 = *(float *)(lVar7 + 0x11c);
        fVar53 = *(float *)(lVar7 + 0x9c);
        fStack_94 = fVar55 * fVar34 + fVar51 * fVar30 + fVar33 * fVar52;
        local_130 = local_130 & 0xffffffff00000000;
        local_98 = fVar51 * *(float *)(lVar7 + 0x118) + fVar55 * *(float *)(lVar7 + 0x128) +
                   fVar33 * *(float *)(lVar7 + 0x138);
        fVar35 = *(float *)(lVar7 + 0xa0);
        fVar44 = *(float *)(lVar7 + 0x98);
        fVar38 = fVar53 * fVar50 + fVar44 * fVar48 + fVar35 * fVar29;
        fVar45 = *(float *)(lVar7 + 0x90);
        prVar23 = (rglSkeleton *)((ulong)local_138 & 0xffffffff00000000 | (ulong)(uint)fVar38);
        fStack_a4 = fVar35 * fVar52 + fVar53 * fVar34 + fVar44 * fVar30;
        local_a8 = fVar44 * *(float *)(lVar7 + 0x118) + fVar53 * *(float *)(lVar7 + 0x128) +
                   fVar35 * *(float *)(lVar7 + 0x138);
        fVar53 = *(float *)(lVar7 + 0x8c);
        fVar35 = *(float *)(lVar7 + 0x88);
        local_b0 = CONCAT44((int)(local_130 >> 0x20),
                            fVar48 * fVar35 + fVar50 * fVar53 + fVar29 * fVar45);
        fStack_b4 = fVar30 * fVar35 + fVar34 * fVar53 + fVar52 * fVar45;
        local_a0 = CONCAT44((int)(((ulong)local_138 & 0xffffffff00000000) >> 0x20),fVar38);
        local_90 = CONCAT44((int)(local_140 >> 0x20),
                            fVar29 * fVar33 + fVar50 * fVar55 + fVar48 * fVar51);
        local_b8 = fVar35 * *(float *)(lVar7 + 0x118) + fVar53 * *(float *)(lVar7 + 0x128) +
                   fVar45 * *(float *)(lVar7 + 0x138);
        *(ulong *)(lVar7 + 0x88) = CONCAT44(fStack_b4,local_b8);
        *(undefined8 *)(lVar7 + 0x90) = local_b0;
        *(ulong *)(lVar7 + 0x98) = CONCAT44(fStack_a4,local_a8);
        *(undefined8 *)(lVar7 + 0xa0) = local_a0;
        *(ulong *)(lVar7 + 0xa8) = CONCAT44(fStack_94,local_98);
        *(undefined8 *)(lVar7 + 0xb0) = local_90;
        local_138 = prVar23;
      }
      local_1a8 = local_1a8 + 1;
      local_198 = local_198 + 8;
      local_1e8 = local_1e8 + 0x38;
      prVar20 = this;
    } while (local_1a8 < *(int *)this);
  }
  this[0x8c] = (rglSkeleton)0x1;
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x90);
  *(undefined4 *)(this + 0x90) = 0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(prVar23,prVar20);
  }
  return;
}

