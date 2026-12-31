// hkgpMesh::projectPointOnSurface(float, hkVector4f const&, hkVector4f&, int) const  Linux 0x13e4120

/* hkgpMesh::projectPointOnSurface(float, hkVector4f const&, hkVector4f&, int) const */

void __thiscall
hkgpMesh::projectPointOnSurface
          (hkgpMesh *this,float param_1,hkVector4f *param_2,hkVector4f *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  float fVar25;
  undefined1 auVar23 [16];
  float fVar26;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 local_38 [8];
  float fStack_30;
  
  auVar5 = hkMath::hkSse_floatThree;
  _local_38 = ZEXT816(0);
  fVar14 = param_1 * (float)0x3f000000;
  fVar16 = param_1 * (float)0x3f000000;
  fVar18 = param_1 * (float)0x3f000000;
  fVar20 = param_1 * (float)0x3f000000;
  if (0 < param_4) {
    iVar6 = 0;
    auVar23 = hkMath::hkSse_floatThree;
    do {
      iVar6 = iVar6 + 1;
      auVar11._0_8_ =
           squaredDistanceToPoint
                     (this,param_3,(hkVector4f *)local_38,(hkVector4fComparison *)&local_48);
      auVar11._8_8_ = extraout_XMM0_Qb;
      auVar23 = rsqrtps(auVar23,auVar11);
      fVar15 = (float)auVar11._0_8_;
      fVar17 = (float)((ulong)auVar11._0_8_ >> 0x20);
      fVar19 = (float)extraout_XMM0_Qb;
      fVar21 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
      fVar22 = auVar23._0_4_;
      fVar24 = auVar23._4_4_;
      fVar25 = auVar23._8_4_;
      fVar26 = auVar23._12_4_;
      local_58 = auVar5._0_4_;
      fStack_54 = auVar5._4_4_;
      fStack_50 = auVar5._8_4_;
      fStack_4c = auVar5._12_4_;
      fVar1 = *(float *)(param_2 + 4);
      fVar2 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(param_2 + 0xc);
      fVar15 = (float)(~-(uint)(fVar15 <= 0.0) &
                      (uint)(fVar22 * 0.5 * (local_58 - fVar15 * fVar22 * fVar22) * fVar15));
      fVar17 = (float)(~-(uint)(fVar17 <= 0.0) &
                      (uint)(fVar24 * 0.5 * (fStack_54 - fVar17 * fVar24 * fVar24) * fVar17));
      fVar19 = (float)(~-(uint)(fVar19 <= 0.0) &
                      (uint)(fVar25 * 0.5 * (fStack_50 - fVar19 * fVar25 * fVar25) * fVar19));
      fVar21 = (float)(~-(uint)(fVar21 <= 0.0) &
                      (uint)(fVar26 * 0.5 * (fStack_4c - fVar21 * fVar26 * fVar26) * fVar21));
      uVar7 = -(uint)(fVar15 < fVar14);
      uVar8 = -(uint)(fVar17 < fVar16);
      uVar9 = -(uint)(fVar19 < fVar18);
      uVar10 = -(uint)(fVar21 < fVar20);
      auVar12._0_4_ = uVar7 & (uint)fVar15;
      auVar12._4_4_ = uVar8 & (uint)fVar17;
      auVar12._8_4_ = uVar9 & (uint)fVar19;
      auVar12._12_4_ = uVar10 & (uint)fVar21;
      auVar13._0_4_ = ~uVar7 & (uint)fVar14;
      auVar13._4_4_ = ~uVar8 & (uint)fVar16;
      auVar13._8_4_ = ~uVar9 & (uint)fVar18;
      auVar13._12_4_ = ~uVar10 & (uint)fVar20;
      auVar4._4_4_ = 0.0 - fVar16;
      auVar4._0_4_ = 0.0 - fVar14;
      auVar4._8_4_ = 0.0 - fVar18;
      auVar4._12_4_ = 0.0 - fVar20;
      auVar23 = maxps(auVar12 | auVar13,auVar4);
      fVar15 = (param_1 - (float)(auVar23._0_4_ ^ local_48 & 0x80000000)) * (float)local_38._0_4_ *
               *(float *)param_2;
      fVar17 = (param_1 - (float)(auVar23._4_4_ ^ uStack_44 & 0x80000000)) * (float)local_38._4_4_ *
               fVar1;
      fVar19 = (param_1 - (float)(auVar23._8_4_ ^ uStack_40 & 0x80000000)) * fStack_30 * fVar2;
      auVar23._4_4_ = fVar15;
      auVar23._0_4_ = fVar15;
      auVar23._8_4_ = fVar15;
      auVar23._12_4_ = fVar15;
      *(float *)param_3 = (fVar19 + fVar17 + fVar15) * *(float *)param_2 + *(float *)param_3;
      *(float *)(param_3 + 4) = (fVar19 + fVar17 + fVar15) * fVar1 + *(float *)(param_3 + 4);
      *(float *)(param_3 + 8) = (fVar19 + fVar17 + fVar15) * fVar2 + *(float *)(param_3 + 8);
      *(float *)(param_3 + 0xc) = (fVar19 + fVar17 + fVar15) * fVar3 + *(float *)(param_3 + 0xc);
    } while (iVar6 != param_4);
  }
  return;
}

