// hkQuaternionf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&)  Linux 0x111daf0

/* hkQuaternionf::setAxisAngle(hkVector4f const&, hkSimdFloat32 const&) */

void __thiscall
hkQuaternionf::setAxisAngle(hkQuaternionf *this,hkVector4f *param_1,hkSimdFloat32 *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  undefined1 auVar5 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  undefined1 auVar15 [16];
  float fVar17;
  uint uVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar12 = ABS(*(float *)param_2 * (float)0x3f000000);
  fVar13 = ABS(fVar1 * (float)0x3f000000);
  fVar14 = ABS(fVar2 * (float)0x3f000000);
  uVar3 = (int)(fVar12 * (float)0x3fa2f983) + 1;
  uVar6 = (int)(fVar13 * (float)0x3fa2f983) + 1;
  uVar8 = (int)(fVar14 * (float)0x3fa2f983) + 1;
  uVar10 = (int)(ABS(*(float *)(param_2 + 0xc) * (float)0x3f000000) * (float)0x3fa2f983) + 1;
  uVar28 = uVar10 & 0xfffffffe;
  fVar4 = (float)(int)(uVar3 & 0xfffffffe);
  fVar7 = (float)(int)(uVar6 & 0xfffffffe);
  fVar9 = (float)(int)(uVar8 & 0xfffffffe);
  fVar11 = (float)(int)uVar28;
  fVar12 = fVar4 * (float)0xbf490000 + fVar12 + fVar4 * (float)0xb97da000 +
           fVar4 * (float)0xb3222169;
  fVar13 = fVar7 * (float)0xbf490000 + fVar13 + fVar7 * (float)0xb97da000 +
           fVar7 * (float)0xb3222169;
  fVar14 = fVar9 * (float)0xbf490000 + fVar14 + fVar9 * (float)0xb97da000 +
           fVar9 * (float)0xb3222169;
  fVar16 = fVar11 * (float)0xbf490000 + ABS(*(float *)(param_2 + 0xc) * (float)0x3f000000) +
           fVar11 * (float)0xb97da000 + fVar11 * (float)0xb3222169;
  fVar17 = fVar12 * fVar12;
  fVar19 = fVar13 * fVar13;
  fVar21 = fVar14 * fVar14;
  fVar23 = fVar16 * fVar16;
  fVar4 = (((fVar17 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar17 + (float)0x3d2aaaa5) * fVar17
          - (float)0x3f000000) * fVar17 + hkMath::hkSse_floatOne._0_4_;
  fVar7 = (((fVar19 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar19 + (float)0x3d2aaaa5) * fVar19
          - (float)0x3f000000) * fVar19 + hkMath::hkSse_floatOne._4_4_;
  fVar9 = (((fVar21 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar21 + (float)0x3d2aaaa5) * fVar21
          - (float)0x3f000000) * fVar21 + hkMath::hkSse_floatOne._8_4_;
  fVar11 = (((fVar23 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar23 + (float)0x3d2aaaa5) * fVar23
           - (float)0x3f000000) * fVar23 + hkMath::hkSse_floatOne._12_4_;
  uVar18 = -(uint)((uVar3 & 2) == 0);
  uVar20 = -(uint)((uVar6 & 2) == 0);
  uVar22 = -(uint)((uVar8 & 2) == 0);
  uVar10 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uVar10 & 2));
  fVar12 = ((fVar17 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar17 + (float)0xbe2aaaa3) * fVar17
           * fVar12 + fVar12;
  fVar13 = ((fVar19 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar19 + (float)0xbe2aaaa3) * fVar19
           * fVar13 + fVar13;
  fVar14 = ((fVar21 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar21 + (float)0xbe2aaaa3) * fVar21
           * fVar14 + fVar14;
  fVar16 = ((fVar23 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar23 + (float)0xbe2aaaa3) * fVar23
           * fVar16 + fVar16;
  fVar17 = (float)(~uVar18 & (uint)fVar4);
  fVar19 = (float)(~uVar20 & (uint)fVar7);
  fVar21 = (float)(~uVar22 & (uint)fVar9);
  fVar23 = (float)(~uVar10 & (uint)fVar11);
  fVar24 = (float)((uint)fVar12 & uVar18);
  fVar25 = (float)((uint)fVar13 & uVar20);
  fVar26 = (float)((uint)fVar14 & uVar22);
  fVar27 = (float)((uint)fVar16 & uVar10);
  auVar15._0_4_ = fVar17 + fVar24;
  auVar15._4_4_ = fVar19 + fVar25;
  auVar15._8_4_ = fVar21 + fVar26;
  auVar15._12_4_ = fVar23 + fVar27;
  auVar15 = minps(auVar15,hkMath::hkSse_floatOne);
  auVar5._0_4_ = (fVar4 - fVar17) + (fVar12 - fVar24);
  auVar5._4_4_ = (fVar7 - fVar19) + (fVar13 - fVar25);
  auVar5._8_4_ = (fVar9 - fVar21) + (fVar14 - fVar26);
  auVar5._12_4_ = (fVar11 - fVar23) + (fVar16 - fVar27);
  fVar4 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8);
  auVar5 = minps(auVar5,hkMath::hkSse_floatOne);
  *(float *)this =
       (float)(auVar15._0_4_ ^
              (uint)(*(float *)param_2 * (float)0x3f000000) & 0x80000000 ^ (uVar3 & 4) << 0x1d) *
       *(float *)param_1;
  *(float *)(this + 4) =
       (float)(auVar15._4_4_ ^ (uint)(fVar1 * (float)0x3f000000) & 0x80000000 ^ (uVar6 & 4) << 0x1d)
       * fVar4;
  *(float *)(this + 8) =
       (float)(auVar15._8_4_ ^ (uint)(fVar2 * (float)0x3f000000) & 0x80000000 ^ (uVar8 & 4) << 0x1d)
       * fVar7;
  *(uint *)(this + 0xc) = auVar5._12_4_ ^ (~(uVar28 - 2) & 4) << 0x1d;
  return;
}

