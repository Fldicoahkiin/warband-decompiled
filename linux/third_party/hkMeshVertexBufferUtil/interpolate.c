// hkMeshVertexBufferUtil::interpolate(hkVertexFormat::Element const&, void const*, void const*, hkSimdFloat32 const&, void*)  Linux 0x11d64f0

/* hkMeshVertexBufferUtil::interpolate(hkVertexFormat::Element const&, void const*, void const*,
   hkSimdFloat32 const&, void*) */

void hkMeshVertexBufferUtil::interpolate
               (Element *param_1,void *param_2,void *param_3,hkSimdFloat32 *param_4,void *param_5)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  Element EVar4;
  Element EVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined1 in_XMM4 [16];
  undefined1 auVar26 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar27 [16];
  
  if ((byte)param_1[2] < 0xb) {
    uVar7 = 1L << ((byte)param_1[2] & 0x3f);
    if ((uVar7 & 0x60a) != 0) {
      FUN_011d3e70();
      return;
    }
    if ((uVar7 & 0x34) == 0) {
      if ((uVar7 & 0x1c0) == 0) {
        return;
      }
      if (*param_1 == (Element)0x8) {
        uVar8 = 1;
        if ((float)0x3f000000 <= *(float *)param_4) goto LAB_011d66e8;
      }
      else {
        uVar8 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)*param_1] *
                (uint)(byte)param_1[1] + 3 >> 2;
        if ((float)0x3f000000 <= *(float *)param_4) {
LAB_011d66e8:
          hkString::memCpy(param_5,param_3,uVar8);
          return;
        }
        if (uVar8 == 0) {
          return;
        }
      }
      uVar11 = uVar8 >> 2;
      uVar10 = uVar11 * 4;
      if ((uVar8 < 0xc ||
           param_2 < (void *)((long)param_5 + 0x10U) && param_5 < (void *)((long)param_2 + 0x10U))
         || (uVar11 == 0)) {
        uVar10 = 0;
      }
      else {
        lVar9 = 0;
        uVar12 = 0;
        do {
          uVar6 = ((undefined8 *)((long)param_2 + lVar9))[1];
          uVar12 = uVar12 + 1;
          *(undefined8 *)((long)param_5 + lVar9) = *(undefined8 *)((long)param_2 + lVar9);
          ((undefined8 *)((long)param_5 + lVar9))[1] = uVar6;
          lVar9 = lVar9 + 0x10;
        } while (uVar12 < uVar11);
        param_2 = (void *)((long)param_2 + (ulong)uVar10 * 4);
        param_5 = (void *)((long)param_5 + (ulong)uVar10 * 4);
        if (uVar8 == uVar10) {
          return;
        }
      }
      lVar9 = 0;
      do {
        *(undefined4 *)((long)param_5 + lVar9 * 4) = *(undefined4 *)((long)param_2 + lVar9 * 4);
        lVar9 = lVar9 + 1;
      } while ((int)(uVar10 + (int)lVar9) < (int)uVar8);
      return;
    }
    EVar4 = *param_1;
    EVar5 = param_1[1];
    if (EVar4 == (Element)0xa) {
      if (EVar5 != (Element)0x3) {
        if (EVar5 == (Element)0x4) {
          fVar14 = (*(float *)param_3 - *(float *)param_2) * *(float *)param_4 + *(float *)param_2;
          fVar15 = (*(float *)((long)param_3 + 4) - *(float *)((long)param_2 + 4)) *
                   *(float *)(param_4 + 4) + *(float *)((long)param_2 + 4);
          fVar16 = (*(float *)((long)param_3 + 8) - *(float *)((long)param_2 + 8)) *
                   *(float *)(param_4 + 8) + *(float *)((long)param_2 + 8);
          fVar17 = (*(float *)((long)param_3 + 0xc) - *(float *)((long)param_2 + 0xc)) *
                   *(float *)(param_4 + 0xc) + *(float *)((long)param_2 + 0xc);
          fVar18 = fVar16 * fVar16 + fVar14 * fVar14;
          fVar19 = fVar17 * fVar17 + fVar15 * fVar15;
          fVar20 = fVar14 * fVar14 + fVar16 * fVar16;
          fVar21 = fVar15 * fVar15 + fVar17 * fVar17;
          auVar23._0_4_ = fVar19 + fVar18;
          auVar23._4_4_ = fVar18 + fVar19;
          auVar23._8_4_ = fVar21 + fVar20;
          auVar23._12_4_ = fVar20 + fVar21;
          auVar26 = rsqrtps(in_XMM4,auVar23);
          fVar18 = auVar26._0_4_;
          fVar19 = auVar26._4_4_;
          fVar20 = auVar26._8_4_;
          fVar21 = auVar26._12_4_;
          *(float *)param_5 =
               (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                      (uint)(fVar18 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar23._0_4_ * fVar18 * fVar18))) * fVar14;
          *(float *)((long)param_5 + 4) =
               (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar23._4_4_ * fVar19 * fVar19))) * fVar15;
          *(float *)((long)param_5 + 8) =
               (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar23._8_4_ * fVar20 * fVar20))) * fVar16;
          *(float *)((long)param_5 + 0xc) =
               (float)(~-(uint)(auVar23._12_4_ <= 0.0) &
                      (uint)(fVar21 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar23._12_4_ * fVar21 * fVar21))) * fVar17;
        }
LAB_011d65e8:
        FUN_011d3e70(param_1,param_2,param_3,param_4);
        return;
      }
      auVar24 = *(undefined1 (*) [12])param_2;
      fVar14 = ((float)*(undefined8 *)param_3 - auVar24._0_4_) * *(float *)param_4 + auVar24._0_4_;
      fVar15 = (SUB124(*(undefined1 (*) [12])param_3,4) - auVar24._4_4_) * *(float *)(param_4 + 4) +
               auVar24._4_4_;
      fVar16 = (SUB124(*(undefined1 (*) [12])param_3,8) - auVar24._8_4_) * *(float *)(param_4 + 8) +
               auVar24._8_4_;
      fVar17 = fVar14 * fVar14;
      fVar18 = fVar15 * fVar15;
      fVar19 = fVar16 * fVar16;
      auVar22._0_4_ = fVar19 + fVar18 + fVar17;
      auVar22._4_4_ = fVar19 + fVar18 + fVar17;
      auVar22._8_4_ = fVar19 + fVar18 + fVar17;
      auVar22._12_4_ = fVar19 + fVar18 + fVar17;
      auVar26 = rsqrtps(in_XMM4,auVar22);
      fVar17 = auVar26._0_4_;
      fVar18 = auVar26._4_4_;
      fVar19 = auVar26._8_4_;
      *(ulong *)param_5 =
           CONCAT44((float)(~-(uint)(auVar22._4_4_ <= 0.0) &
                           (uint)(fVar18 * (float)0x3f000000 *
                                 ((float)0x40400000 - auVar22._4_4_ * fVar18 * fVar18))) * fVar15,
                    (float)(~-(uint)(auVar22._0_4_ <= 0.0) &
                           (uint)(fVar17 * (float)0x3f000000 *
                                 ((float)0x40400000 - auVar22._0_4_ * fVar17 * fVar17))) * fVar14);
      *(float *)((long)param_5 + 8) =
           (float)(~-(uint)(auVar22._8_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar22._8_4_ * fVar19 * fVar19))) * fVar16;
    }
    else {
      uVar8 = (uint)(byte)EVar5;
      if (EVar4 == (Element)0xb) {
        if (uVar8 != 0) {
          lVar9 = 0;
          do {
            pfVar1 = (float *)((long)param_2 + lVar9);
            pfVar2 = (float *)((long)param_3 + lVar9);
            fVar14 = (*pfVar2 - *pfVar1) * *(float *)param_4 + *pfVar1;
            fVar15 = (pfVar2[1] - pfVar1[1]) * *(float *)(param_4 + 4) + pfVar1[1];
            fVar16 = (pfVar2[2] - pfVar1[2]) * *(float *)(param_4 + 8) + pfVar1[2];
            fVar17 = (pfVar2[3] - pfVar1[3]) * *(float *)(param_4 + 0xc) + pfVar1[3];
            fVar18 = fVar14 * fVar14;
            fVar19 = fVar15 * fVar15;
            fVar20 = fVar16 * fVar16;
            auVar26._0_4_ = fVar20 + fVar19 + fVar18;
            auVar26._4_4_ = fVar20 + fVar19 + fVar18;
            auVar26._8_4_ = fVar20 + fVar19 + fVar18;
            auVar26._12_4_ = fVar20 + fVar19 + fVar18;
            auVar27 = rsqrtps(in_XMM5,auVar26);
            fVar18 = auVar27._0_4_;
            fVar19 = auVar27._4_4_;
            fVar20 = auVar27._8_4_;
            fVar21 = auVar27._12_4_;
            uVar10 = -(uint)(0.0 - auVar26._0_4_ < 0.0);
            uVar11 = -(uint)(0.0 - auVar26._4_4_ < 0.0);
            uVar12 = -(uint)(0.0 - auVar26._8_4_ < 0.0);
            uVar13 = -(uint)(0.0 - auVar26._12_4_ < 0.0);
            in_XMM5._0_4_ = (float)0x40400000 - auVar26._0_4_ * fVar18 * fVar18;
            in_XMM5._4_4_ = (float)0x40400000 - auVar26._4_4_ * fVar19 * fVar19;
            in_XMM5._8_4_ = (float)0x40400000 - auVar26._8_4_ * fVar20 * fVar20;
            in_XMM5._12_4_ = (float)0x40400000 - auVar26._12_4_ * fVar21 * fVar21;
            puVar3 = (uint *)((long)param_5 + lVar9);
            *puVar3 = (uint)((float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                                    (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_)) * fVar14) &
                      uVar10 | ~uVar10 & (uint)fVar14;
            puVar3[1] = (uint)((float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                                      (uint)(fVar19 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar15)
                        & uVar11 | ~uVar11 & (uint)fVar15;
            puVar3[2] = (uint)((float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                                      (uint)(fVar20 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar16)
                        & uVar12 | ~uVar12 & (uint)fVar16;
            puVar3[3] = (uint)((float)(~-(uint)(auVar26._12_4_ <= 0.0) &
                                      (uint)(fVar21 * (float)0x3f000000 * in_XMM5._12_4_)) * fVar17)
                        & uVar13 | ~uVar13 & (uint)fVar17;
            lVar9 = lVar9 + 0x10;
          } while (lVar9 != ((ulong)(uVar8 - 1) + 1) * 0x10);
        }
      }
      else {
        if (EVar4 != (Element)0x8) goto LAB_011d65e8;
        if (uVar8 != 0) {
          lVar9 = 0;
          do {
            uVar10 = *(uint *)((long)param_2 + lVar9 * 4);
            uVar11 = *(uint *)((long)param_3 + lVar9 * 4);
            uVar7 = CONCAT44(uVar10 >> 8,uVar10) & 0xff000000ff;
            fVar14 = (float)(int)uVar7;
            fVar15 = (float)(int)(uVar7 >> 0x20);
            fVar16 = (float)(uVar10 >> 0x10 & 0xff);
            uVar7 = CONCAT44(uVar11 >> 8,uVar11) & 0xff000000ff;
            fVar14 = ((float)(int)uVar7 - fVar14) * *(float *)param_4 + fVar14;
            fVar15 = ((float)(int)(uVar7 >> 0x20) - fVar15) * *(float *)(param_4 + 4) + fVar15;
            auVar24._4_4_ = fVar15;
            auVar24._0_4_ = fVar14;
            fVar16 = ((float)(uVar11 >> 0x10 & 0xff) - fVar16) * *(float *)(param_4 + 8) + fVar16;
            fVar17 = fVar14 * fVar14;
            fVar18 = fVar15 * fVar15;
            fVar19 = fVar16 * fVar16;
            auVar27._0_4_ = fVar19 + fVar18 + fVar17;
            auVar27._4_4_ = fVar19 + fVar18 + fVar17;
            auVar27._8_4_ = fVar19 + fVar18 + fVar17;
            auVar27._12_4_ = fVar19 + fVar18 + fVar17;
            auVar26 = rsqrtps(ZEXT416(uVar11 >> 8 & 0xff),auVar27);
            fVar17 = auVar26._0_4_;
            fVar18 = auVar26._4_4_;
            fVar19 = auVar26._8_4_;
            auVar24._8_4_ = fVar16;
            auVar25._4_4_ =
                 (float)(~-(uint)(auVar27._4_4_ <= 0.0) &
                        (uint)(fVar18 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar27._4_4_ * fVar18 * fVar18))) *
                 (float)0x437f0000 * fVar15;
            auVar25._0_4_ =
                 (float)(~-(uint)(auVar27._0_4_ <= 0.0) &
                        (uint)(fVar17 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar27._0_4_ * fVar17 * fVar17))) *
                 (float)0x437f0000 * fVar14;
            if (1e-12 < auVar27._0_4_) {
              auVar25._8_4_ =
                   (float)(~-(uint)(auVar27._8_4_ <= 0.0) &
                          (uint)(fVar19 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar27._8_4_ * fVar19 * fVar19))) *
                   (float)0x437f0000 * fVar16;
              auVar24 = auVar25;
            }
            *(uint *)((long)param_5 + lVar9 * 4) =
                 (uint)(auVar24._0_4_ + 8388608.0) & 0xff |
                 (int)(((float)(uVar11 >> 0x18) - (float)(uVar10 >> 0x18)) *
                       *(float *)(param_4 + 0xc) + (float)(uVar10 >> 0x18) + 8388608.0) << 0x18 |
                 ((uint)(auVar24._8_4_ + 8388608.0) & 0xff) << 0x10 |
                 ((uint)(auVar24._4_4_ + 8388608.0) & 0xff) << 8;
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < (int)uVar8);
        }
      }
    }
  }
  return;
}

