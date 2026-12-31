// hkcdStaticTree::Codec3Axis::unpack(hkAabb const&, hkcdStaticTree::Codec3Axis const&, hkAabb&)  Linux 0x11750c0

/* hkcdStaticTree::Codec3Axis::unpack(hkAabb const&, hkcdStaticTree::Codec3Axis const&, hkAabb&) */

void hkcdStaticTree::Codec3Axis::unpack(hkAabb *param_1,Codec3Axis *param_2,hkAabb *param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [13];
  undefined1 auVar3 [13];
  uint7 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [13];
  uint5 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  byte bVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)param_2;
  bVar15 = (byte)((uint)uVar1 >> 0x18);
  uVar4 = (uint7)(ushort)uVar1 & 0xffffffffff00ff;
  auVar2._7_5_ = 0;
  auVar2._0_7_ = uVar4;
  auVar2[0xc] = bVar15;
  uVar9 = CONCAT32(auVar2._10_3_,(ushort)(byte)((uint)uVar1 >> 0x10));
  auVar8._5_8_ = 0;
  auVar8._0_5_ = uVar9;
  auVar13._0_4_ = (uint)uVar4;
  auVar3[4] = (char)((uint)uVar1 >> 8);
  auVar3._0_4_ = auVar13._0_4_;
  auVar3[5] = 0;
  auVar3._6_7_ = SUB137(auVar8 << 0x40,6);
  auVar13._4_9_ = auVar3._4_9_;
  auVar13._13_3_ = 0;
  fVar10 = (float)(auVar3._4_4_ >> 4);
  fVar11 = (float)((uint)uVar9 >> 4);
  fVar12 = (float)(bVar15 >> 4);
  fVar16 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * (float)0x3b90fdbc;
  fVar17 = (*(float *)(param_1 + 0x14) - fVar5) * (float)0x3b90fdbc;
  fVar18 = (*(float *)(param_1 + 0x18) - fVar6) * (float)0x3b90fdbc;
  fVar19 = (*(float *)(param_1 + 0x1c) - fVar7) * (float)0x3b90fdbc;
  auVar14 = auVar13 & v_mask;
  *(float *)param_3 =
       (float)(auVar13._0_4_ >> 4) * (float)(auVar13._0_4_ >> 4) * fVar16 + *(float *)param_1;
  *(float *)(param_3 + 4) = fVar10 * fVar10 * fVar17 + fVar5;
  *(float *)(param_3 + 8) = fVar11 * fVar11 * fVar18 + fVar6;
  *(float *)(param_3 + 0xc) = fVar12 * fVar12 * fVar19 + fVar7;
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x1c);
  *(float *)(param_3 + 0x10) =
       *(float *)(param_1 + 0x10) - (float)auVar14._0_4_ * (float)auVar14._0_4_ * fVar16;
  *(float *)(param_3 + 0x14) = fVar5 - (float)auVar14._4_4_ * (float)auVar14._4_4_ * fVar17;
  *(float *)(param_3 + 0x18) = fVar6 - (float)auVar14._8_4_ * (float)auVar14._8_4_ * fVar18;
  *(float *)(param_3 + 0x1c) = fVar7 - (float)auVar14._12_4_ * (float)auVar14._12_4_ * fVar19;
  return;
}

