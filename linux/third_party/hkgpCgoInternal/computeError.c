// hkgpCgoInternal::computeError(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f const&, hkSimdFloat32&) const  Linux 0x13f7ed0

/* hkgpCgoInternal::computeError(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f
   const&, hkSimdFloat32&) const */

void __thiscall
hkgpCgoInternal::computeError
          (hkgpCgoInternal *this,hkArray *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  float fVar21;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  iVar4 = *(int *)(param_1 + 8);
  auVar34 = *(undefined1 (*) [16])param_2;
  fVar29 = auVar34._4_4_;
  fVar31 = auVar34._8_4_;
  auVar30._0_12_ = auVar34._0_12_;
  auVar30._12_4_ = 0x3f800000;
  fVar32 = auVar34._0_4_;
  if (iVar4 < 4) {
    auVar34 = ZEXT816(0);
    iVar18 = 0;
  }
  else {
    pfVar17 = *(float **)param_1;
    lVar19 = 0;
    uVar20 = iVar4 - 4U >> 2;
    auVar34 = ZEXT816(0);
    do {
      fVar21 = *pfVar17;
      pfVar5 = pfVar17 + 1;
      pfVar6 = pfVar17 + 2;
      pfVar7 = pfVar17 + 3;
      lVar19 = lVar19 + 0x40;
      pfVar1 = pfVar17 + 8;
      pfVar8 = pfVar17 + 9;
      pfVar9 = pfVar17 + 10;
      pfVar10 = pfVar17 + 0xb;
      pfVar2 = pfVar17 + 4;
      pfVar11 = pfVar17 + 5;
      pfVar12 = pfVar17 + 6;
      pfVar13 = pfVar17 + 7;
      pfVar3 = pfVar17 + 0xc;
      pfVar14 = pfVar17 + 0xd;
      pfVar15 = pfVar17 + 0xe;
      pfVar16 = pfVar17 + 0xf;
      pfVar17 = pfVar17 + 0x10;
      fVar21 = fVar21 * fVar32 + *pfVar5 * fVar29 + *pfVar6 * fVar31 + *pfVar7 * (float)0x3f800000;
      fVar25 = *pfVar2 * fVar32 + *pfVar11 * fVar29 +
               *pfVar12 * fVar31 + *pfVar13 * (float)0x3f800000;
      fVar26 = *pfVar1 * fVar32 + *pfVar8 * fVar29 + *pfVar9 * fVar31 + *pfVar10 * (float)0x3f800000
      ;
      fVar27 = *pfVar3 * fVar32 + *pfVar14 * fVar29 +
               *pfVar15 * fVar31 + *pfVar16 * (float)0x3f800000;
      auVar22._0_4_ = fVar21 * fVar21;
      auVar22._4_4_ = fVar25 * fVar25;
      auVar22._8_4_ = fVar26 * fVar26;
      auVar22._12_4_ = fVar27 * fVar27;
      auVar34 = maxps(auVar34,auVar22);
    } while (lVar19 != ((ulong)uVar20 + 1) * 0x40);
    iVar18 = uVar20 * 4 + 4;
  }
  auVar23._8_4_ = auVar34._0_4_;
  auVar23._0_8_ = auVar34._8_8_;
  auVar23._12_4_ = auVar34._4_4_;
  auVar34 = maxps(auVar23,auVar34);
  auVar33._4_4_ = auVar34._0_4_;
  auVar33._0_4_ = auVar34._4_4_;
  auVar33._8_4_ = auVar34._12_4_;
  auVar33._12_4_ = auVar34._8_4_;
  auVar34 = maxps(auVar33,auVar34);
  auVar34._4_4_ = auVar34._0_4_;
  auVar34._8_4_ = auVar34._0_4_;
  auVar34._12_4_ = auVar34._0_4_;
  if (iVar18 < iVar4) {
    pfVar17 = (float *)((long)iVar18 * 0x10 + *(long *)param_1);
    do {
      fVar21 = *pfVar17;
      pfVar1 = pfVar17 + 1;
      pfVar2 = pfVar17 + 2;
      pfVar3 = pfVar17 + 3;
      pfVar17 = pfVar17 + 4;
      fVar25 = *pfVar2 * fVar31 + fVar21 * fVar32;
      fVar26 = *pfVar3 * (float)0x3f800000 + *pfVar1 * fVar29;
      fVar27 = fVar21 * fVar32 + *pfVar2 * fVar31;
      fVar28 = *pfVar1 * fVar29 + *pfVar3 * (float)0x3f800000;
      fVar21 = fVar26 + fVar25;
      fVar25 = fVar25 + fVar26;
      fVar26 = fVar28 + fVar27;
      fVar27 = fVar27 + fVar28;
      auVar24._0_4_ = fVar21 * fVar21;
      auVar24._4_4_ = fVar25 * fVar25;
      auVar24._8_4_ = fVar26 * fVar26;
      auVar24._12_4_ = fVar27 * fVar27;
      auVar34 = maxps(auVar34,auVar24);
    } while (pfVar17 !=
             (float *)(*(long *)param_1 + 0x10 +
                      ((ulong)(uint)((iVar4 + -1) - iVar18) + (long)iVar18) * 0x10));
  }
  auVar30 = rsqrtps(auVar30,auVar34);
  fVar25 = auVar34._0_4_;
  fVar26 = auVar34._4_4_;
  fVar27 = auVar34._8_4_;
  fVar28 = auVar34._12_4_;
  fVar29 = auVar30._0_4_;
  fVar31 = auVar30._4_4_;
  fVar32 = auVar30._8_4_;
  fVar21 = auVar30._12_4_;
  *(uint *)param_3 =
       ~-(uint)(fVar25 <= 0.0) &
       (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar29 * fVar29) * fVar25);
  *(uint *)(param_3 + 4) =
       ~-(uint)(fVar26 <= 0.0) &
       (uint)(fVar31 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar31 * fVar31) * fVar26);
  *(uint *)(param_3 + 8) =
       ~-(uint)(fVar27 <= 0.0) &
       (uint)(fVar32 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar32 * fVar32) * fVar27);
  *(uint *)(param_3 + 0xc) =
       ~-(uint)(fVar28 <= 0.0) &
       (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar28 * fVar21 * fVar21) * fVar28);
  return;
}

