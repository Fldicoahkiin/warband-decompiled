// hkQuaternionf::setFromEulerAngles(hkSimdFloat32 const&, hkSimdFloat32 const&, hkSimdFloat32 const&)  Linux 0x111dd20

/* hkQuaternionf::setFromEulerAngles(hkSimdFloat32 const&, hkSimdFloat32 const&, hkSimdFloat32
   const&) */

void __thiscall
hkQuaternionf::setFromEulerAngles
          (hkQuaternionf *this,hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar3 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  uint uVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  
  fVar17 = *(float *)param_2 * (float)0x3f000000;
  fVar19 = *(float *)param_1 * (float)0x3f000000;
  fVar10 = ABS(fVar17);
  fVar11 = ABS(*(float *)param_2 * (float)0x3f000000);
  fVar12 = ABS(fVar19);
  fVar13 = ABS(*(float *)param_1 * (float)0x3f000000);
  uVar1 = (int)(fVar10 * (float)0x3fa2f983) + 1;
  uVar4 = (int)(fVar11 * (float)0x3fa2f983) + 1;
  uVar6 = (int)(fVar12 * (float)0x3fa2f983) + 1;
  uVar8 = (int)(fVar13 * (float)0x3fa2f983) + 1;
  uVar22 = uVar4 & 0xfffffffe;
  uVar23 = uVar8 & 0xfffffffe;
  fVar2 = (float)(int)(uVar1 & 0xfffffffe);
  fVar5 = (float)(int)uVar22;
  fVar7 = (float)(int)(uVar6 & 0xfffffffe);
  fVar9 = (float)(int)uVar23;
  fVar14 = fVar2 * (float)0xbf490000 + fVar10 + fVar2 * (float)0xb97da000 +
           fVar2 * (float)0xb3222169;
  fVar15 = fVar5 * (float)0xbf490000 + fVar11 + fVar5 * (float)0xb97da000 +
           fVar5 * (float)0xb3222169;
  fVar16 = fVar7 * (float)0xbf490000 + fVar12 + fVar7 * (float)0xb97da000 +
           fVar7 * (float)0xb3222169;
  fVar13 = fVar9 * (float)0xbf490000 + fVar13 + fVar9 * (float)0xb97da000 +
           fVar9 * (float)0xb3222169;
  fVar24 = fVar14 * fVar14;
  fVar27 = fVar15 * fVar15;
  fVar28 = fVar16 * fVar16;
  fVar29 = fVar13 * fVar13;
  fVar2 = *(float *)(param_3 + 4);
  fVar5 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  fVar9 = (((fVar24 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar24 + (float)0x3d2aaaa5) * fVar24
          - (float)0x3f000000) * fVar24 + hkMath::hkSse_floatOne._0_4_;
  fVar10 = (((fVar27 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar27 + (float)0x3d2aaaa5) * fVar27
           - (float)0x3f000000) * fVar27 + hkMath::hkSse_floatOne._4_4_;
  fVar11 = (((fVar28 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar28 + (float)0x3d2aaaa5) * fVar28
           - (float)0x3f000000) * fVar28 + hkMath::hkSse_floatOne._8_4_;
  fVar12 = (((fVar29 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar29 + (float)0x3d2aaaa5) * fVar29
           - (float)0x3f000000) * fVar29 + hkMath::hkSse_floatOne._12_4_;
  fVar14 = ((fVar24 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar24 + (float)0xbe2aaaa3) * fVar24
           * fVar14 + fVar14;
  fVar15 = ((fVar27 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar27 + (float)0xbe2aaaa3) * fVar27
           * fVar15 + fVar15;
  fVar16 = ((fVar28 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar28 + (float)0xbe2aaaa3) * fVar28
           * fVar16 + fVar16;
  fVar13 = ((fVar29 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar29 + (float)0xbe2aaaa3) * fVar29
           * fVar13 + fVar13;
  uVar30 = -(uint)((uVar1 & 2) == 0);
  uVar4 = -(uint)((uVar4 & 2) == 0);
  uVar33 = -(uint)((uVar6 & 2) == 0);
  uVar8 = -(uint)((uVar8 & 2) == 0);
  fVar24 = (float)((uint)fVar14 & uVar30);
  fVar27 = (float)((uint)fVar15 & uVar4);
  fVar28 = (float)((uint)fVar16 & uVar33);
  fVar29 = (float)((uint)fVar13 & uVar8);
  fVar31 = (float)(~uVar30 & (uint)fVar9);
  fVar32 = (float)(~uVar4 & (uint)fVar10);
  fVar34 = (float)(~uVar33 & (uint)fVar11);
  fVar35 = (float)(~uVar8 & (uint)fVar12);
  auVar25._0_4_ = fVar24 + fVar31;
  auVar25._4_4_ = fVar27 + fVar32;
  auVar25._8_4_ = fVar28 + fVar34;
  auVar25._12_4_ = fVar29 + fVar35;
  auVar26 = minps(auVar25,hkMath::hkSse_floatOne);
  auVar3._0_4_ = (fVar9 - fVar31) + (fVar14 - fVar24);
  auVar3._4_4_ = (fVar10 - fVar32) + (fVar15 - fVar27);
  auVar3._8_4_ = (fVar11 - fVar34) + (fVar16 - fVar28);
  auVar3._12_4_ = (fVar12 - fVar35) + (fVar13 - fVar29);
  fVar28 = (float)(auVar26._0_4_ ^ (uint)fVar17 & 0x80000000 ^ (uVar1 & 4) << 0x1d);
  fVar12 = (float)(auVar26._8_4_ ^ (uint)fVar19 & 0x80000000 ^ (uVar6 & 4) << 0x1d);
  auVar3 = minps(auVar3,hkMath::hkSse_floatOne);
  fVar14 = ABS(*(float *)param_3 * (float)0x3f000000);
  fVar15 = ABS(fVar2 * (float)0x3f000000);
  fVar16 = ABS(fVar5 * (float)0x3f000000);
  fVar13 = ABS(fVar7 * (float)0x3f000000);
  fVar10 = (float)(auVar3._4_4_ ^ (~(uVar22 - 2) & 4) << 0x1d);
  fVar11 = (float)(auVar3._12_4_ ^ (~(uVar23 - 2) & 4) << 0x1d);
  uVar30 = (int)(fVar14 * (float)0x3fa2f983) + 1;
  uVar22 = (int)(fVar15 * (float)0x3fa2f983) + 1;
  uVar33 = (int)(fVar16 * (float)0x3fa2f983) + 1;
  uVar23 = (int)(fVar13 * (float)0x3fa2f983) + 1;
  fVar17 = (float)(int)(uVar30 & 0xfffffffe);
  fVar19 = (float)(int)(uVar22 & 0xfffffffe);
  fVar24 = (float)(int)(uVar33 & 0xfffffffe);
  fVar27 = (float)(int)(uVar23 & 0xfffffffe);
  fVar9 = fVar11 * fVar10;
  fVar11 = fVar11 * fVar28;
  fVar10 = fVar12 * fVar10;
  fVar12 = fVar12 * fVar28;
  uVar1 = -(uint)((uVar30 & 2) == 0);
  uVar4 = -(uint)((uVar22 & 2) == 0);
  uVar6 = -(uint)((uVar33 & 2) == 0);
  uVar8 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uVar23 & 2));
  fVar28 = fVar17 * (float)0xbf490000 + fVar14 + fVar17 * (float)0xb97da000 +
           fVar17 * (float)0xb3222169;
  fVar29 = fVar19 * (float)0xbf490000 + fVar15 + fVar19 * (float)0xb97da000 +
           fVar19 * (float)0xb3222169;
  fVar31 = fVar24 * (float)0xbf490000 + fVar16 + fVar24 * (float)0xb97da000 +
           fVar24 * (float)0xb3222169;
  fVar32 = fVar27 * (float)0xbf490000 + fVar13 + fVar27 * (float)0xb97da000 +
           fVar27 * (float)0xb3222169;
  fVar14 = fVar28 * fVar28;
  fVar15 = fVar29 * fVar29;
  fVar16 = fVar31 * fVar31;
  fVar13 = fVar32 * fVar32;
  fVar28 = ((fVar14 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar14 + (float)0xbe2aaaa3) * fVar14
           * fVar28 + fVar28;
  fVar29 = ((fVar15 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar15 + (float)0xbe2aaaa3) * fVar15
           * fVar29 + fVar29;
  fVar31 = ((fVar16 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar16 + (float)0xbe2aaaa3) * fVar16
           * fVar31 + fVar31;
  fVar32 = ((fVar13 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar13 + (float)0xbe2aaaa3) * fVar13
           * fVar32 + fVar32;
  fVar34 = (((fVar14 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar14 + (float)0x3d2aaaa5) * fVar14
           - (float)0x3f000000) * fVar14 + hkMath::hkSse_floatOne._0_4_;
  fVar35 = (((fVar15 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar15 + (float)0x3d2aaaa5) * fVar15
           - (float)0x3f000000) * fVar15 + hkMath::hkSse_floatOne._4_4_;
  fVar20 = (((fVar16 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar16 + (float)0x3d2aaaa5) * fVar16
           - (float)0x3f000000) * fVar16 + hkMath::hkSse_floatOne._8_4_;
  fVar21 = (((fVar13 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar13 + (float)0x3d2aaaa5) * fVar13
           - (float)0x3f000000) * fVar13 + hkMath::hkSse_floatOne._12_4_;
  fVar14 = (float)((uint)fVar28 & uVar1);
  fVar15 = (float)((uint)fVar29 & uVar4);
  fVar16 = (float)((uint)fVar31 & uVar6);
  fVar13 = (float)((uint)fVar32 & uVar8);
  fVar17 = (float)(~uVar1 & (uint)fVar34);
  fVar19 = (float)(~uVar4 & (uint)fVar35);
  fVar24 = (float)(~uVar6 & (uint)fVar20);
  fVar27 = (float)(~uVar8 & (uint)fVar21);
  auVar26._0_4_ = fVar17 + fVar14;
  auVar26._4_4_ = fVar19 + fVar15;
  auVar26._8_4_ = fVar24 + fVar16;
  auVar26._12_4_ = fVar27 + fVar13;
  auVar18._0_4_ = (fVar34 - fVar17) + (fVar28 - fVar14);
  auVar18._4_4_ = (fVar35 - fVar19) + (fVar29 - fVar15);
  auVar18._8_4_ = (fVar20 - fVar24) + (fVar31 - fVar16);
  auVar18._12_4_ = (fVar21 - fVar27) + (fVar32 - fVar13);
  auVar3 = minps(auVar26,hkMath::hkSse_floatOne);
  auVar26 = minps(auVar18,hkMath::hkSse_floatOne);
  *(float *)this =
       (float)(auVar3._0_4_ ^
              (uint)(*(float *)param_3 * (float)0x3f000000) & 0x80000000 ^ (uVar30 & 4) << 0x1d) *
       fVar9 + (float)(auVar26._12_4_ ^ (~((uVar23 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar12;
  *(float *)(this + 4) =
       (float)(auVar3._4_4_ ^ (uint)(fVar2 * (float)0x3f000000) & 0x80000000 ^ (uVar22 & 4) << 0x1d)
       * fVar11 + (float)(auVar26._8_4_ ^ (~((uVar33 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar10;
  *(float *)(this + 8) =
       -((float)(auVar3._8_4_ ^
                (uint)(fVar5 * (float)0x3f000000) & 0x80000000 ^ (uVar33 & 4) << 0x1d) * fVar10) +
       (float)(auVar26._4_4_ ^ (~((uVar22 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar11;
  *(float *)(this + 0xc) =
       -((float)(auVar3._12_4_ ^
                (uint)(fVar7 * (float)0x3f000000) & 0x80000000 ^ (uVar23 & 4) << 0x1d) * fVar12) +
       (float)(auVar26._0_4_ ^ (~((uVar30 & 0xfffffffe) - 2) & 4) << 0x1d) * fVar9;
  return;
}

