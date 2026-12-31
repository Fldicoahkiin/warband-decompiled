// hkcdTriangleUtil::clipWithPlane(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkVector4f*)  Linux 0x1397fb0

/* hkcdTriangleUtil::clipWithPlane(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkSimdFloat32 const&, hkVector4f*) */

undefined8
hkcdTriangleUtil::clipWithPlane
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
          hkSimdFloat32 *param_5,hkVector4f *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 in_R10D;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float local_68 [4];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar10 = *(float *)param_4;
  fVar11 = *(float *)(param_4 + 4);
  fVar12 = *(float *)(param_4 + 8);
  fVar13 = *(float *)(param_4 + 0xc);
  local_68[0] = *(float *)param_1;
  local_68[1] = *(float *)(param_1 + 4);
  local_68[2] = *(float *)(param_1 + 8);
  local_68[3] = *(float *)(param_1 + 0xc);
  local_58 = *(float *)param_2;
  fStack_54 = *(float *)(param_2 + 4);
  fStack_50 = *(float *)(param_2 + 8);
  fStack_4c = *(float *)(param_2 + 0xc);
  local_48 = *(float *)param_3;
  fStack_44 = *(float *)(param_3 + 4);
  fStack_40 = *(float *)(param_3 + 8);
  fStack_3c = *(float *)(param_3 + 0xc);
  fVar9 = fVar13 + fVar11 * local_68[1] + fVar12 * local_68[2] + fVar10 * local_68[0];
  fVar14 = fVar13 + fVar11 * fStack_54 + fVar12 * fStack_50 + fVar10 * local_58;
  auVar15._4_4_ = fVar12;
  auVar15._0_4_ = fVar12 * fStack_40;
  auVar15._8_4_ = fVar13 * fStack_3c;
  auVar15._12_4_ = fVar13;
  fVar10 = fVar13 + fVar11 * fStack_44 + fVar12 * fStack_40 + fVar10 * local_48;
  fVar9 = (float)(~-(uint)(ABS(fVar9) < *(float *)param_5) & (uint)fVar9);
  fVar14 = (float)(~-(uint)(ABS(fVar14) < *(float *)(param_5 + 4)) & (uint)fVar14);
  fVar11 = (float)(~-(uint)(ABS(fVar10) < *(float *)(param_5 + 8)) & (uint)fVar10);
  fVar10 = (float)(~-(uint)(ABS(fVar10) < *(float *)(param_5 + 0xc)) & (uint)fVar10);
  auVar16._4_4_ = -(uint)(0.0 < fVar14);
  auVar16._0_4_ = -(uint)(0.0 < fVar9);
  auVar16._8_4_ = -(uint)(0.0 < fVar11);
  auVar16._12_4_ = -(uint)(0.0 < fVar10);
  uVar8 = movmskps(in_R10D,auVar16);
  auVar2._4_4_ = -(uint)(fVar14 < 0.0);
  auVar2._0_4_ = -(uint)(fVar9 < 0.0);
  auVar2._8_4_ = -(uint)(fVar11 < 0.0);
  auVar2._12_4_ = -(uint)(fVar10 < 0.0);
  uVar7 = movmskps((int)param_5,auVar2);
  iVar4 = ((int)((uVar8 & 4) * 2 | uVar7 & 4) >> 2) +
          ((uVar8 & 1) * 2 | uVar7 & 1) * 9 + ((int)((uVar8 & 2) * 2 | uVar7 & 2) >> 1) * 3;
  if (iVar4 == 0) {
    *(float *)param_6 = local_68[0];
    *(float *)(param_6 + 4) = local_68[1];
    *(float *)(param_6 + 8) = local_68[2];
    *(float *)(param_6 + 0xc) = local_68[3];
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)param_2;
    *(undefined8 *)(param_6 + 0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_6 + 0x20) = *(undefined8 *)param_2;
    *(undefined8 *)(param_6 + 0x28) = uVar3;
    uVar3 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_6 + 0x30) = *(undefined8 *)param_3;
    *(undefined8 *)(param_6 + 0x38) = uVar3;
    uVar3 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_6 + 0x40) = *(undefined8 *)param_3;
    *(undefined8 *)(param_6 + 0x48) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_6 + 0x50) = *(undefined8 *)param_1;
    *(undefined8 *)(param_6 + 0x58) = uVar3;
    return 3;
  }
  if ((iVar4 == 0x1a) || (iVar4 == 0xd)) {
    return 0;
  }
  fVar10 = fVar9 - fVar11;
  fVar12 = fVar9 - fVar14;
  fVar13 = fVar14 - fVar11;
  auVar1._4_4_ = fVar12;
  auVar1._0_4_ = fVar10;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar14 - fVar11;
  auVar16 = rcpps(auVar15,auVar1);
  uVar5 = (ulong)((byte)(&DAT_014f6a60)[iVar4] & 0xf);
  uVar6 = (ulong)((byte)(&DAT_014f6a60)[iVar4] >> 4);
  fVar10 = (float)(((uint)fVar9 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar10 == 0.0) |
                  ~-(uint)(fVar10 == 0.0) &
                  (uint)(((float)0x40000000 - fVar10 * auVar16._0_4_) * auVar16._0_4_ * fVar9));
  fVar11 = (float)(((uint)fVar9 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar12 == 0.0) |
                  ~-(uint)(fVar12 == 0.0) &
                  (uint)(((float)0x40000000 - fVar12 * auVar16._4_4_) * auVar16._4_4_ * fVar9));
  fVar12 = (float)(((uint)fVar14 & 0x80000000 ^ 0x5f7ffff0) & -(uint)(fVar13 == 0.0) |
                  ~-(uint)(fVar13 == 0.0) &
                  (uint)(((float)0x40000000 - fVar13 * auVar16._8_4_) * auVar16._8_4_ * fVar14));
  local_38 = fVar11 * (local_58 - local_68[0]) + local_68[0];
  fStack_34 = fVar11 * (fStack_54 - local_68[1]) + local_68[1];
  fStack_30 = fVar11 * (fStack_50 - local_68[2]) + local_68[2];
  fStack_2c = fVar11 * (fStack_4c - local_68[3]) + local_68[3];
  local_28 = fVar10 * (local_48 - local_68[0]) + local_68[0];
  fStack_24 = fVar10 * (fStack_44 - local_68[1]) + local_68[1];
  fStack_20 = fVar10 * (fStack_40 - local_68[2]) + local_68[2];
  fStack_1c = fVar10 * (fStack_3c - local_68[3]) + local_68[3];
  local_18 = fVar12 * (local_48 - local_58) + local_58;
  fStack_14 = fVar12 * (fStack_44 - fStack_54) + fStack_54;
  fStack_10 = fVar12 * (fStack_40 - fStack_50) + fStack_50;
  fStack_c = fVar12 * (fStack_3c - fStack_4c) + fStack_4c;
  uVar3 = *(undefined8 *)(local_68 + uVar6 * 4 + 2);
  *(undefined8 *)param_6 = *(undefined8 *)(local_68 + uVar6 * 4);
  *(undefined8 *)(param_6 + 8) = uVar3;
  uVar3 = *(undefined8 *)(local_68 + uVar5 * 4 + 2);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(local_68 + uVar5 * 4);
  *(undefined8 *)(param_6 + 0x18) = uVar3;
  return 1;
}

