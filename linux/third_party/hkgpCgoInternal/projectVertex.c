// hkgpCgoInternal::projectVertex(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f&) const  Linux 0x13f8030

/* hkgpCgoInternal::projectVertex(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f&)
   const */

undefined8 __thiscall
hkgpCgoInternal::projectVertex(hkgpCgoInternal *this,hkArray *param_1,hkVector4f *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar7 = 0x1444950;
  fVar2 = *(float *)(this + 0x44);
  fVar20 = (float)0x7f7fffee;
  if (iVar3 < 1) {
    return 0;
  }
  iVar11 = 0;
  fVar26 = *(float *)param_2;
  fVar27 = *(float *)(param_2 + 4);
  fVar28 = *(float *)(param_2 + 8);
  fVar29 = *(float *)(param_2 + 0xc);
  iVar10 = iVar3;
  if (iVar3 < 1) goto LAB_013f812f;
  do {
    auVar25 = ZEXT816(0);
    pfVar1 = *(float **)param_1 + 4;
    pfVar6 = pfVar1;
    pfVar9 = *(float **)param_1;
    fVar16 = fVar26;
    fVar17 = fVar27;
    fVar18 = fVar28;
    while( true ) {
      pfVar8 = pfVar6;
      fVar5 = pfVar9[3];
      fVar22 = *pfVar9 * fVar16;
      fVar23 = pfVar9[1] * fVar17;
      fVar24 = pfVar9[2] * fVar18;
      fVar19 = fVar24 + fVar22;
      fVar21 = fVar5 + fVar23;
      fVar22 = fVar22 + fVar24;
      fVar23 = fVar23 + fVar5;
      fVar24 = fVar21 + fVar19;
      fVar19 = fVar19 + fVar21;
      fVar21 = fVar23 + fVar22;
      fVar22 = fVar22 + fVar23;
      uVar12 = -(uint)(fVar24 < fVar2);
      uVar13 = -(uint)(fVar19 < fVar2);
      uVar14 = -(uint)(fVar21 < fVar2);
      uVar15 = -(uint)(fVar22 < fVar2);
      auVar4._4_4_ = uVar13;
      auVar4._0_4_ = uVar12;
      auVar4._8_4_ = uVar14;
      auVar4._12_4_ = uVar15;
      auVar25 = auVar25 | auVar4;
      fVar16 = (float)(uVar12 & (uint)(fVar16 - *pfVar9 * fVar24) | ~uVar12 & (uint)fVar16);
      fVar17 = (float)(uVar13 & (uint)(fVar17 - pfVar9[1] * fVar19) | ~uVar13 & (uint)fVar17);
      fVar18 = (float)(uVar14 & (uint)(fVar18 - pfVar9[2] * fVar21) | ~uVar14 & (uint)fVar18);
      fVar29 = (float)(uVar15 & (uint)(fVar29 - fVar5 * fVar22) | ~uVar15 & (uint)fVar29);
      if (pfVar8 == pfVar1 + (ulong)(iVar10 - 1) * 4) break;
      pfVar6 = pfVar8 + 4;
      pfVar9 = pfVar8;
    }
    iVar7 = movmskps((int)pfVar8,auVar25);
    fVar5 = fVar20;
    fVar20 = fVar26;
    fVar19 = fVar27;
    fVar21 = fVar28;
    fVar26 = fVar16;
    fVar27 = fVar17;
    fVar28 = fVar18;
    while( true ) {
      if (iVar7 == 0) {
        return 1;
      }
      fVar20 = (fVar21 - fVar28) * (fVar21 - fVar28) +
               (fVar19 - fVar27) * (fVar19 - fVar27) + (fVar20 - fVar26) * (fVar20 - fVar26);
      if (fVar5 < fVar20) {
        return 0;
      }
      iVar11 = iVar11 + 1;
      *(float *)param_2 = fVar26;
      *(float *)(param_2 + 4) = fVar27;
      *(float *)(param_2 + 8) = fVar28;
      *(float *)(param_2 + 0xc) = fVar29;
      if (iVar11 == iVar3) {
        return 0;
      }
      iVar10 = *(int *)(param_1 + 8);
      if (0 < *(int *)(param_1 + 8)) break;
LAB_013f812f:
      iVar7 = movmskps(iVar7,ZEXT816(0));
      fVar5 = fVar20;
      fVar20 = fVar26;
      fVar19 = fVar27;
      fVar21 = fVar28;
    }
  } while( true );
}

