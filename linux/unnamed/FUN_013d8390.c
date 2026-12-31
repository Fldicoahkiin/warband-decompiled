// FUN_013d8390  Linux 0x13d8390

void FUN_013d8390(undefined8 param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  uint uVar2;
  float fVar3;
  uint uVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  undefined1 auVar4 [16];
  float fVar11;
  float fVar12;
  float fVar14;
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  uint uVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  uint uVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar1 = (float)((ulong)param_1 >> 0x20);
  fVar11 = ABS((float)param_1);
  fVar12 = ABS(fVar1);
  uVar2 = (int)(fVar11 * (float)0x3fa2f983) + 1;
  uVar5 = (int)(fVar12 * (float)0x3fa2f983) + 1;
  uVar7 = (int)(ABS(in_XMM0_Dc) * (float)0x3fa2f983) + 1;
  uVar9 = (int)(ABS(in_XMM0_Dd) * (float)0x3fa2f983) + 1;
  fVar3 = (float)(int)(uVar2 & 0xfffffffe);
  fVar6 = (float)(int)(uVar5 & 0xfffffffe);
  fVar8 = (float)(int)(uVar7 & 0xfffffffe);
  fVar10 = (float)(int)(uVar9 & 0xfffffffe);
  fVar11 = fVar3 * (float)0xbf490000 + fVar11 + fVar3 * (float)0xb97da000 +
           fVar3 * (float)0xb3222169;
  fVar12 = fVar6 * (float)0xbf490000 + fVar12 + fVar6 * (float)0xb97da000 +
           fVar6 * (float)0xb3222169;
  fVar14 = fVar8 * (float)0xbf490000 + ABS(in_XMM0_Dc) + fVar8 * (float)0xb97da000 +
           fVar8 * (float)0xb3222169;
  fVar15 = fVar10 * (float)0xbf490000 + ABS(in_XMM0_Dd) + fVar10 * (float)0xb97da000 +
           fVar10 * (float)0xb3222169;
  fVar16 = fVar11 * fVar11;
  fVar18 = fVar12 * fVar12;
  fVar20 = fVar14 * fVar14;
  fVar22 = fVar15 * fVar15;
  fVar3 = (((fVar16 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar16 + (float)0x3d2aaaa5) * fVar16
          - (float)0x3f000000) * fVar16 + hkMath::hkSse_floatOne._0_4_;
  fVar6 = (((fVar18 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar18 + (float)0x3d2aaaa5) * fVar18
          - (float)0x3f000000) * fVar18 + hkMath::hkSse_floatOne._4_4_;
  fVar8 = (((fVar20 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar20 + (float)0x3d2aaaa5) * fVar20
          - (float)0x3f000000) * fVar20 + hkMath::hkSse_floatOne._8_4_;
  fVar10 = (((fVar22 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar22 + (float)0x3d2aaaa5) * fVar22
           - (float)0x3f000000) * fVar22 + hkMath::hkSse_floatOne._12_4_;
  uVar17 = -(uint)((uVar2 & 2) == 0);
  uVar19 = -(uint)((uVar5 & 2) == 0);
  uVar21 = -(uint)((uVar7 & 2) == 0);
  uVar23 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uVar9 & 2));
  fVar11 = ((fVar16 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar16 + (float)0xbe2aaaa3) * fVar16
           * fVar11 + fVar11;
  fVar12 = ((fVar18 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar18 + (float)0xbe2aaaa3) * fVar18
           * fVar12 + fVar12;
  fVar14 = ((fVar20 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar20 + (float)0xbe2aaaa3) * fVar20
           * fVar14 + fVar14;
  fVar15 = ((fVar22 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar22 + (float)0xbe2aaaa3) * fVar22
           * fVar15 + fVar15;
  fVar16 = (float)(~uVar17 & (uint)fVar3);
  fVar18 = (float)(~uVar19 & (uint)fVar6);
  fVar20 = (float)(~uVar21 & (uint)fVar8);
  fVar22 = (float)(~uVar23 & (uint)fVar10);
  fVar24 = (float)((uint)fVar11 & uVar17);
  fVar25 = (float)((uint)fVar12 & uVar19);
  fVar26 = (float)((uint)fVar14 & uVar21);
  fVar27 = (float)((uint)fVar15 & uVar23);
  auVar13._0_4_ = fVar16 + fVar24;
  auVar13._4_4_ = fVar18 + fVar25;
  auVar13._8_4_ = fVar20 + fVar26;
  auVar13._12_4_ = fVar22 + fVar27;
  auVar4._0_4_ = (fVar3 - fVar16) + (fVar11 - fVar24);
  auVar4._4_4_ = (fVar6 - fVar18) + (fVar12 - fVar25);
  auVar4._8_4_ = (fVar8 - fVar20) + (fVar14 - fVar26);
  auVar4._12_4_ = (fVar10 - fVar22) + (fVar15 - fVar27);
  auVar13 = minps(auVar13,hkMath::hkSse_floatOne);
  auVar4 = minps(auVar4,hkMath::hkSse_floatOne);
  *param_2 = auVar13._0_4_ ^ (uint)(float)param_1 & 0x80000000 ^ (uVar2 & 4) << 0x1d;
  param_2[1] = auVar13._4_4_ ^ (uint)fVar1 & 0x80000000 ^ (uVar5 & 4) << 0x1d;
  param_2[2] = auVar13._8_4_ ^ (uint)in_XMM0_Dc & 0x80000000 ^ (uVar7 & 4) << 0x1d;
  param_2[3] = auVar13._12_4_ ^ (uint)in_XMM0_Dd & 0x80000000 ^ (uVar9 & 4) << 0x1d;
  *param_3 = auVar4._0_4_ ^ (~((uVar2 & 0xfffffffe) - 2) & 4) << 0x1d;
  param_3[1] = auVar4._4_4_ ^ (~((uVar5 & 0xfffffffe) - 2) & 4) << 0x1d;
  param_3[2] = auVar4._8_4_ ^ (~((uVar7 & 0xfffffffe) - 2) & 4) << 0x1d;
  param_3[3] = auVar4._12_4_ ^ (~((uVar9 & 0xfffffffe) - 2) & 4) << 0x1d;
  return;
}

