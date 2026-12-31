// FUN_011f9310  Linux 0x11f9310

int FUN_011f9310(long param_1,long param_2,long *param_3,long param_4,uint *param_5)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  long in_FS_OFFSET;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar32;
  float fVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar33;
  float fVar35;
  float fVar36;
  undefined1 auVar31 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float local_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  long local_3e8 [2];
  float local_3d8 [64];
  int local_2d8;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float local_268;
  float fStack_264;
  float fStack_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar6 = *(int *)(*(long *)(param_4 + 0x70) + 0x10);
  if (*(long *)(param_1 + 0x18) == 0) {
    piVar14 = *(int **)(param_1 + 0x58);
    if (piVar14 == (int *)0x0) {
      uVar11 = *(uint *)(param_1 + 0x30);
      if ((uVar11 <= *(uint *)(param_1 + 0x40)) && (param_2 != 0)) {
        if (iVar6 == 0) {
          if (((uint *)(param_1 + 0x30) < param_5 + 4) && (param_5 < (uint *)(param_1 + 0x40))) {
            *(undefined8 *)param_5 = *(undefined8 *)(param_1 + 0x30);
            *(undefined8 *)(param_5 + 2) = *(undefined8 *)(param_1 + 0x38);
            *(undefined8 *)(param_5 + 4) = *(undefined8 *)(param_1 + 0x40);
            *(undefined8 *)(param_5 + 6) = *(undefined8 *)(param_1 + 0x48);
          }
          else {
            uVar10 = *(undefined8 *)(param_1 + 0x38);
            *(undefined8 *)param_5 = *(undefined8 *)(param_1 + 0x30);
            *(undefined8 *)(param_5 + 2) = uVar10;
            uVar10 = *(undefined8 *)(param_1 + 0x48);
            *(undefined8 *)(param_5 + 4) = *(undefined8 *)(param_1 + 0x40);
            *(undefined8 *)(param_5 + 6) = uVar10;
          }
        }
        else {
          bVar3 = *(byte *)(param_1 + 0x3f);
          bVar4 = *(byte *)(param_1 + 0x3e);
          iVar6 = *(int *)(param_1 + 0x38);
          bVar5 = *(byte *)(param_1 + 0x3c);
          param_5[1] = *(int *)(param_1 + 0x34) -
                       ((uint)*(byte *)(param_1 + 0x3d) << (bVar3 & 0x1f));
          param_5[2] = iVar6 - ((uint)bVar4 << (bVar3 & 0x1f));
          *param_5 = uVar11 - ((uint)bVar5 << (bVar3 & 0x1f));
          bVar4 = *(byte *)(param_1 + 0x4e);
          bVar5 = *(byte *)(param_1 + 0x4c);
          iVar6 = *(int *)(param_1 + 0x48);
          iVar16 = *(int *)(param_1 + 0x40);
          param_5[5] = ((uint)*(byte *)(param_1 + 0x4d) << (bVar3 & 0x1f)) +
                       *(int *)(param_1 + 0x44);
          param_5[6] = ((uint)bVar4 << (bVar3 & 0x1f)) + iVar6;
          param_5[4] = ((uint)bVar5 << (bVar3 & 0x1f)) + iVar16;
        }
        param_5[3] = 0;
        iVar16 = 1;
        goto LAB_011f9716;
      }
      goto LAB_011f935a;
    }
    if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x30)) goto LAB_011f935a;
    iVar16 = 0;
    if (*(short *)(param_1 + 0x50) == 0) goto LAB_011f9716;
    lVar13 = *(long *)(param_1 + 0x60);
    if (*(short *)(param_1 + 0x50) != 0) {
      lVar15 = 0;
      puVar17 = param_5;
      if (iVar6 == 0) {
        do {
          iVar16 = iVar16 + 1;
          *(undefined8 *)puVar17 = *(undefined8 *)piVar14;
          puVar17 = puVar17 + 8;
          *(undefined8 *)(param_5 + lVar15 * 2 + 2) = *(undefined8 *)(piVar14 + 2);
          *(undefined8 *)(param_5 + lVar15 * 2 + 4) = *(undefined8 *)(piVar14 + 4);
          piVar2 = piVar14 + 6;
          piVar14 = piVar14 + 8;
          *(undefined8 *)(param_5 + lVar15 * 2 + 6) = *(undefined8 *)piVar2;
          param_5[lVar15 * 2 + 3] = *(uint *)(lVar13 + lVar15);
          lVar15 = lVar15 + 4;
        } while (iVar16 < (int)(uint)*(ushort *)(param_1 + 0x50));
        goto LAB_011f9716;
      }
      do {
        bVar3 = *(byte *)((long)piVar14 + 0xf);
        iVar16 = iVar16 + 1;
        bVar4 = *(byte *)((long)piVar14 + 0xe);
        iVar18 = *piVar14;
        iVar7 = piVar14[2];
        bVar5 = *(byte *)(piVar14 + 3);
        puVar17[1] = piVar14[1] - ((uint)*(byte *)((long)piVar14 + 0xd) << (bVar3 & 0x1f));
        puVar17[2] = iVar7 - ((uint)bVar4 << (bVar3 & 0x1f));
        *puVar17 = iVar18 - ((uint)bVar5 << (bVar3 & 0x1f));
        pbVar1 = (byte *)((long)piVar14 + 0x1d);
        bVar4 = *(byte *)((long)piVar14 + 0x1e);
        bVar5 = *(byte *)(piVar14 + 7);
        piVar2 = piVar14 + 5;
        iVar18 = piVar14[6];
        iVar7 = piVar14[4];
        piVar14 = piVar14 + 8;
        puVar17[5] = ((uint)*pbVar1 << (bVar3 & 0x1f)) + *piVar2;
        puVar17[6] = ((uint)bVar4 << (bVar3 & 0x1f)) + iVar18;
        puVar17[4] = ((uint)bVar5 << (bVar3 & 0x1f)) + iVar7;
        puVar17 = puVar17 + 8;
        param_5[lVar15 * 2 + 3] = *(uint *)(lVar13 + lVar15);
        lVar15 = lVar15 + 4;
      } while (iVar16 < (int)(uint)*(ushort *)(param_1 + 0x50));
    }
    if (iVar6 == 0) goto LAB_011f9716;
  }
  else {
LAB_011f935a:
    if (iVar6 != 0) {
      lVar13 = param_1;
      for (lVar15 = *(long *)(param_1 + 0x18); lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x18)) {
        lVar13 = lVar15;
      }
      hkAabbUtil::initOffsetAabbInput
                (*(hkMotionState **)(lVar13 + 0x10),(OffsetAabbInput *)local_3e8);
    }
    uVar11 = (**(code **)(*param_3 + 0x18))(param_3);
    if (uVar11 == 0xffffffff) {
      iVar16 = 0;
      goto LAB_011f9716;
    }
    iVar16 = 0;
    puVar17 = param_5;
    do {
      plVar12 = (long *)(**(code **)(*param_3 + 0x30))(param_3,uVar11,local_248);
      (**(code **)(*plVar12 + 0x30))(plVar12,*(undefined8 *)(param_1 + 0x10),&local_408);
      auVar20 = hkAabbUtil::hkAabbUint32MaxVal;
      if (iVar6 == 0) {
        fVar27 = local_3f8;
        fVar32 = fStack_3f4;
        fVar35 = fStack_3f0;
        fVar42 = fStack_3ec;
        fVar43 = local_408;
        fVar44 = fStack_404;
        fVar34 = fStack_400;
        fVar28 = fStack_3fc;
      }
      else {
        fVar42 = (local_3f8 - local_408) * (float)0x3f000000;
        fVar43 = (fStack_3f4 - fStack_404) * (float)0x3f000000;
        fVar44 = (fStack_3f0 - fStack_400) * (float)0x3f000000;
        auVar38._0_4_ = (local_408 - local_3f8) * (float)0x3f000000 + local_3f8;
        auVar38._4_4_ = (fStack_404 - fStack_3f4) * (float)0x3f000000 + fStack_3f4;
        auVar38._8_4_ = (fStack_400 - fStack_3f0) * (float)0x3f000000 + fStack_3f0;
        auVar39._12_4_ = (fStack_3fc - fStack_3ec) * (float)0x3f000000 + fStack_3ec;
        auVar39._0_12_ = auVar38;
        auVar41._12_4_ = auVar39._12_4_;
        auVar41._0_12_ = auVar38;
        fVar27 = auVar38._0_4_ * local_288 + auVar38._4_4_ * local_278 + auVar38._8_4_ * local_268 +
                 local_258;
        fVar32 = auVar38._0_4_ * fStack_284 + auVar38._4_4_ * fStack_274 +
                 auVar38._8_4_ * fStack_264 + fStack_254;
        fVar35 = auVar38._0_4_ * fStack_280 + auVar38._4_4_ * fStack_270 +
                 auVar38._8_4_ * fStack_260 + fStack_250;
        auVar37._0_4_ = fVar32 * local_2b8;
        auVar37._4_4_ = fVar32 * fStack_2b4;
        auVar37._8_4_ = fVar32 * fStack_2b0;
        auVar37._12_4_ = fVar32 * fStack_2ac;
        auVar40._0_4_ = fVar27 * local_2c8 + auVar37._0_4_ + fVar35 * local_2a8 + local_298;
        auVar40._4_4_ = fVar27 * fStack_2c4 + auVar37._4_4_ + fVar35 * fStack_2a4 + fStack_294;
        auVar40._8_4_ = fVar27 * fStack_2c0 + auVar37._8_4_ + fVar35 * fStack_2a0 + fStack_290;
        auVar40._12_4_ = fVar27 * fStack_2bc + auVar37._12_4_ + fVar35 * fStack_29c + fStack_28c;
        auVar41 = minps(auVar41,auVar40);
        auVar40 = maxps(auVar39,auVar40);
        if (0 < local_2d8) {
          iVar18 = 0;
          do {
            lVar13 = (long)iVar18;
            iVar18 = iVar18 + 1;
            fVar34 = local_3d8[lVar13 * 0x10 + 0xf];
            fVar28 = fVar34 * (fVar27 - *(float *)(local_3e8[0] + 0x80)) +
                     *(float *)(local_3e8[0] + 0x80);
            fVar33 = fVar34 * (fVar32 - *(float *)(local_3e8[0] + 0x84)) +
                     *(float *)(local_3e8[0] + 0x84);
            fVar36 = fVar34 * (fVar35 - *(float *)(local_3e8[0] + 0x88)) +
                     *(float *)(local_3e8[0] + 0x88);
            auVar37._0_4_ = fVar33 * local_3d8[lVar13 * 0x10 + 4];
            auVar37._4_4_ = fVar33 * local_3d8[lVar13 * 0x10 + 5];
            auVar37._8_4_ = fVar33 * local_3d8[lVar13 * 0x10 + 6];
            auVar37._12_4_ = fVar33 * local_3d8[lVar13 * 0x10 + 7];
            auVar23._0_4_ =
                 fVar28 * local_3d8[lVar13 * 0x10] + auVar37._0_4_ +
                 fVar36 * local_3d8[lVar13 * 0x10 + 8] + local_3d8[lVar13 * 0x10 + 0xc];
            auVar23._4_4_ =
                 fVar28 * local_3d8[lVar13 * 0x10 + 1] + auVar37._4_4_ +
                 fVar36 * local_3d8[lVar13 * 0x10 + 9] + local_3d8[lVar13 * 0x10 + 0xd];
            auVar23._8_4_ =
                 fVar28 * local_3d8[lVar13 * 0x10 + 2] + auVar37._8_4_ +
                 fVar36 * local_3d8[lVar13 * 0x10 + 10] + local_3d8[lVar13 * 0x10 + 0xe];
            auVar23._12_4_ =
                 fVar28 * local_3d8[lVar13 * 0x10 + 3] + auVar37._12_4_ +
                 fVar36 * local_3d8[lVar13 * 0x10 + 0xb] + fVar34;
            auVar41 = minps(auVar41,auVar23);
            auVar40 = maxps(auVar40,auVar23);
          } while (iVar18 != local_2d8);
        }
        fVar27 = fVar42 * fVar42;
        fVar32 = fVar43 * fVar43;
        fVar35 = fVar44 * fVar44;
        auVar24._0_4_ = fVar35 + fVar32 + fVar27;
        auVar24._4_4_ = fVar35 + fVar32 + fVar27;
        auVar24._8_4_ = fVar35 + fVar32 + fVar27;
        auVar24._12_4_ = fVar35 + fVar32 + fVar27;
        auVar37 = rsqrtps(auVar37,auVar24);
        fVar27 = auVar37._0_4_;
        fVar32 = auVar37._4_4_;
        fVar35 = auVar37._8_4_;
        fVar34 = auVar37._12_4_;
        uVar9 = *(undefined4 *)(local_3e8[0] + 0x9c);
        auVar25._4_4_ = uVar9;
        auVar25._0_4_ = uVar9;
        auVar25._8_4_ = uVar9;
        auVar25._12_4_ = uVar9;
        auVar31._0_4_ =
             (float)(~-(uint)(auVar24._0_4_ <= 0.0) &
                    (uint)(fVar27 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar24._0_4_ * fVar27 * fVar27) * auVar24._0_4_));
        auVar31._4_4_ =
             (float)(~-(uint)(auVar24._4_4_ <= 0.0) &
                    (uint)(fVar32 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar24._4_4_ * fVar32 * fVar32) * auVar24._4_4_));
        auVar31._8_4_ =
             (float)(~-(uint)(auVar24._8_4_ <= 0.0) &
                    (uint)(fVar35 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar24._8_4_ * fVar35 * fVar35) * auVar24._8_4_));
        auVar31._12_4_ =
             (float)(~-(uint)(auVar24._12_4_ <= 0.0) &
                    (uint)(fVar34 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar24._12_4_ * fVar34 * fVar34) * auVar24._12_4_))
        ;
        auVar8._4_4_ = auVar31._4_4_ * 0.73205084;
        auVar8._0_4_ = auVar31._0_4_ * 0.73205084;
        auVar8._8_4_ = auVar31._8_4_ * 0.73205084;
        auVar8._12_4_ = auVar31._12_4_ * 0.73205084;
        auVar37 = minps(auVar25,auVar8);
        auVar26._0_4_ = auVar37._0_4_ * auVar31._0_4_ + fVar42;
        auVar26._4_4_ = auVar37._4_4_ * auVar31._4_4_ + fVar43;
        auVar26._8_4_ = auVar37._8_4_ * auVar31._8_4_ + fVar44;
        auVar26._12_4_ =
             auVar37._12_4_ * auVar31._12_4_ + (fStack_3ec - fStack_3fc) * (float)0x3f000000;
        auVar37 = minps(auVar26,auVar31);
        fVar27 = auVar37._0_4_ + auVar40._0_4_;
        fVar32 = auVar37._4_4_ + auVar40._4_4_;
        fVar35 = auVar37._8_4_ + auVar40._8_4_;
        fVar42 = auVar37._12_4_ + auVar40._12_4_;
        fVar43 = auVar41._0_4_ - auVar37._0_4_;
        fVar44 = auVar41._4_4_ - auVar37._4_4_;
        fVar34 = auVar41._8_4_ - auVar37._8_4_;
        fVar28 = auVar41._12_4_ - auVar37._12_4_;
      }
      auVar37 = ZEXT816(0);
      iVar16 = iVar16 + 1;
      auVar29._0_4_ = (fVar43 + *(float *)(param_4 + 0x30)) * *(float *)(param_4 + 0x50);
      auVar29._4_4_ = (fVar44 + *(float *)(param_4 + 0x34)) * *(float *)(param_4 + 0x54);
      auVar29._8_4_ = (fVar34 + *(float *)(param_4 + 0x38)) * *(float *)(param_4 + 0x58);
      auVar29._12_4_ = (fVar28 + *(float *)(param_4 + 0x3c)) * *(float *)(param_4 + 0x5c);
      auVar40 = minps(auVar29,hkAabbUtil::hkAabbUint32MaxVal);
      auVar40 = maxps(auVar40,ZEXT816(0));
      fVar43 = auVar40._0_4_;
      fVar44 = auVar40._4_4_;
      fVar34 = auVar40._8_4_;
      fVar28 = auVar40._12_4_;
      auVar30._0_4_ = fVar43 - (float)(-(uint)((float)0x4f000000 <= fVar43) & 0x4f000000);
      auVar30._4_4_ = fVar44 - (float)(-(uint)((float)0x4f000000 <= fVar44) & 0x4f000000);
      auVar30._8_4_ = fVar34 - (float)(-(uint)((float)0x4f000000 <= fVar34) & 0x4f000000);
      auVar30._12_4_ = fVar28 - (float)(-(uint)((float)0x4f000000 <= fVar28) & 0x4f000000);
      auVar40 = maxps(auVar30,auVar37);
      *puVar17 = (int)auVar40._0_4_ + (uint)((float)0x4f000000 <= fVar43) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar43);
      puVar17[1] = (int)auVar40._4_4_ + (uint)((float)0x4f000000 <= fVar44) * -0x80000000 |
                   -(uint)(4.2949673e+09 <= fVar44);
      puVar17[2] = (int)auVar40._8_4_ + (uint)((float)0x4f000000 <= fVar34) * -0x80000000 |
                   -(uint)(4.2949673e+09 <= fVar34);
      puVar17[3] = (int)auVar40._12_4_ + (uint)((float)0x4f000000 <= fVar28) * -0x80000000 |
                   -(uint)(4.2949673e+09 <= fVar28);
      auVar19._0_4_ = (fVar27 + *(float *)(param_4 + 0x40)) * *(float *)(param_4 + 0x50);
      auVar19._4_4_ = (fVar32 + *(float *)(param_4 + 0x44)) * *(float *)(param_4 + 0x54);
      auVar19._8_4_ = (fVar35 + *(float *)(param_4 + 0x48)) * *(float *)(param_4 + 0x58);
      auVar19._12_4_ = (fVar42 + *(float *)(param_4 + 0x4c)) * *(float *)(param_4 + 0x5c);
      puVar17[3] = uVar11;
      auVar20 = minps(auVar19,auVar20);
      auVar20 = maxps(auVar20,auVar37);
      fVar27 = auVar20._0_4_;
      fVar32 = auVar20._4_4_;
      fVar35 = auVar20._8_4_;
      fVar42 = auVar20._12_4_;
      auVar21._0_4_ = fVar27 - (float)(-(uint)((float)0x4f000000 <= fVar27) & 0x4f000000);
      auVar21._4_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
      auVar21._8_4_ = fVar35 - (float)(-(uint)((float)0x4f000000 <= fVar35) & 0x4f000000);
      auVar21._12_4_ = fVar42 - (float)(-(uint)((float)0x4f000000 <= fVar42) & 0x4f000000);
      auVar20 = maxps(auVar21,auVar37);
      auVar22._0_4_ = (int)auVar20._0_4_ + (uint)((float)0x4f000000 <= fVar27) * -0x80000000;
      auVar22._4_4_ = (int)auVar20._4_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000;
      auVar22._8_4_ = (int)auVar20._8_4_ + (uint)((float)0x4f000000 <= fVar35) * -0x80000000;
      auVar22._12_4_ = (int)auVar20._12_4_ + (uint)((float)0x4f000000 <= fVar42) * -0x80000000;
      auVar20._4_4_ = -(uint)(4.2949673e+09 <= fVar32);
      auVar20._0_4_ = -(uint)(4.2949673e+09 <= fVar27);
      auVar20._8_4_ = -(uint)(4.2949673e+09 <= fVar35);
      auVar20._12_4_ = -(uint)(4.2949673e+09 <= fVar42);
      *(undefined1 (*) [16])(puVar17 + 4) = auVar22 | auVar20;
      puVar17 = puVar17 + 8;
      uVar11 = (**(code **)(*param_3 + 0x20))(param_3,uVar11);
    } while (uVar11 != 0xffffffff);
  }
  if (1 < iVar16) {
    hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
              (param_5,0,iVar16 + -1);
  }
LAB_011f9716:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar16;
}

