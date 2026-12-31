// hkpTriangleShape::weldContactPoint(unsigned short*, unsigned char&, hkVector4f&, hkTransformf const*, hkpConvexShape const*, hkTransformf const*, hkVector4f&) const  macOS 0x10089cc40

undefined8
FUN_10089cc40(long param_1,ushort *param_2,byte *param_3,float *param_4,float *param_5,long *param_6
             ,undefined8 param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [12];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  bVar8 = *(byte *)(param_1 + 0x1e);
  uVar10 = (ulong)bVar8;
  if (uVar10 == 6) {
    return 2;
  }
  iVar15 = *(int *)((long)&PTR___mh_execute_header_1012c1640 + (ulong)*param_2 * 4);
  if (1 < *param_3) {
    iVar14 = *(int *)((long)&PTR___mh_execute_header_1012c1640 + (ulong)param_2[1] * 4);
    if (*param_3 == 3) {
      if ((uint)param_2[1] + (uint)*param_2 + (uint)param_2[2] == 3) {
        return 2;
      }
      if (iVar14 == iVar15) {
        iVar14 = *(int *)((long)&PTR___mh_execute_header_1012c1640 + (ulong)param_2[2] * 4);
      }
      *param_3 = 2;
      *param_2 = (ushort)iVar15;
      param_2[1] = (ushort)iVar14;
    }
    if (*(int *)((long)&PTR___mh_execute_header_1012c1640 + (long)(iVar15 + 1) * 4) != iVar14) {
      iVar15 = iVar14;
    }
  }
  fVar17 = *param_8;
  fVar18 = param_8[1];
  fVar20 = param_8[2];
  fVar22 = *param_5;
  fVar23 = param_5[1];
  fVar24 = param_5[2];
  fVar35 = fVar20 * fVar24 + fVar18 * fVar23 + fVar22 * fVar17;
  fVar32 = param_5[4];
  fVar1 = param_5[5];
  fVar2 = param_5[6];
  fVar33 = fVar20 * fVar2 + fVar18 * fVar1 + fVar17 * fVar32;
  fVar3 = param_5[8];
  fVar4 = param_5[9];
  fVar5 = param_5[10];
  fVar34 = fVar20 * fVar5 + fVar18 * fVar4 + fVar17 * fVar3;
  fVar17 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34);
  fVar21 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  fVar27 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38);
  fVar20 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  fVar29 = fVar21 * fVar27 - fVar20 * fVar17;
  fVar18 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30);
  fVar25 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  fVar20 = fVar20 * fVar18 - fVar27 * fVar25;
  fVar17 = fVar17 * fVar25 - fVar18 * fVar21;
  fVar18 = fVar17 * fVar17 + fVar20 * fVar20 + fVar29 * fVar29;
  fVar21 = 0.0;
  fVar25 = 0.0;
  if (0.0 < fVar18) {
    fVar25 = fVar18 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar25 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar25 * fVar18;
    fVar25 = fVar18 * 1.5 - fVar18 * fVar18 * fVar25 * fVar18;
  }
  fVar29 = fVar29 * fVar25;
  fVar20 = fVar20 * fVar25;
  fVar17 = fVar17 * fVar25;
  fVar28 = fVar34 * fVar17 + fVar33 * fVar20 + fVar35 * fVar29;
  lVar13 = (long)*(int *)((long)&PTR___mh_execute_header_1012c1640 + (long)(iVar15 + 1) * 4) * 0x10;
  lVar9 = (long)iVar15 * 0x10;
  fVar18 = *(float *)(param_1 + 0x20 + lVar13) - *(float *)(param_1 + 0x20 + lVar9);
  fVar25 = *(float *)(param_1 + 0x24 + lVar13) - *(float *)(param_1 + 0x24 + lVar9);
  fVar27 = *(float *)(param_1 + 0x28 + lVar13) - *(float *)(param_1 + 0x28 + lVar9);
  fVar30 = fVar27 * fVar27 + fVar25 * fVar25 + fVar18 * fVar18;
  if (0.0 < fVar30) {
    fVar31 = fVar30 * 0.5;
    fVar21 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
    fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar31 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar31 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar31 * fVar21;
  }
  fVar30 = param_8[3] * ABS(fVar28);
  fVar18 = fVar18 * fVar21;
  fVar25 = fVar25 * fVar21;
  fVar27 = fVar27 * fVar21;
  uVar11 = *(ushort *)(param_1 + 0x1c) >> ((char)iVar15 * '\x05' & 0x1fU) & 0x1f;
  uVar12 = (ulong)uVar11;
  if (bVar8 == 5) {
    bVar8 = 2;
    if (fVar28 < (float)(&DAT_103b8f80c)[uVar12 * 6]) {
      bVar8 = 0;
    }
    bVar6 = 4;
    if (fVar28 < (float)(&DAT_103b8f808)[uVar12 * 6]) {
      bVar6 = 0;
    }
    bVar7 = 8;
    if (fVar28 < *(float *)(&DAT_103b8f800 + uVar12 * 3)) {
      bVar7 = 0;
    }
    uVar10 = 0x1111111100002243 >>
             ((bVar8 | (float)(&DAT_103b8f810)[uVar12 * 6] <= fVar28 | bVar6 | bVar7) << 2);
    uVar11 = (uint)uVar10 & 0xf;
    if ((uVar10 & 0xf) != 0) {
      if (uVar11 == 2) {
        return 0;
      }
      if (uVar11 != 4) {
        return 2;
      }
    }
    if (*param_3 == 1) {
      return 0;
    }
    fVar21 = *(float *)((long)&DAT_103b8f800 + (ulong)uVar11 * 4 + uVar12 * 0x18);
    fVar28 = *(float *)((long)&DAT_103b8f800 + (ulong)(uVar11 + 1) * 4 + uVar12 * 0x18);
    fVar31 = fVar21 * fVar29 + fVar28 * (fVar17 * fVar25 - fVar20 * fVar27);
    fVar26 = fVar21 * fVar20 + (fVar29 * fVar27 - fVar17 * fVar18) * fVar28;
    fVar17 = fVar21 * fVar17 + (fVar20 * fVar18 - fVar29 * fVar25) * fVar28;
    fVar21 = fVar17 * fVar17 + fVar26 * fVar26 + fVar31 * fVar31;
    fVar29 = 0.0;
    fVar20 = 0.0;
    if (0.0 < fVar21) {
      fVar28 = fVar21 * 0.5;
      fVar20 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar28 * fVar20;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar28 * fVar20;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar28 * fVar20;
    }
    fVar21 = fVar17 * fVar20 * fVar34 + fVar26 * fVar20 * fVar33 + fVar35 * fVar31 * fVar20;
    fVar33 = fVar27 * fVar34 + fVar25 * fVar33 + fVar18 * fVar35;
    fVar18 = fVar18 * fVar33 + fVar21 * fVar31 * fVar20;
    fVar25 = fVar25 * fVar33 + fVar21 * fVar26 * fVar20;
    fVar20 = fVar27 * fVar33 + fVar21 * fVar17 * fVar20;
    fVar17 = fVar20 * fVar20 + fVar25 * fVar25 + fVar18 * fVar18;
    if (0.0 < fVar17) {
      fVar21 = fVar17 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar21 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar21 * fVar17;
      fVar29 = fVar17 * 1.5 - fVar17 * fVar17 * fVar21 * fVar17;
    }
    fVar18 = fVar18 * fVar29;
    fVar25 = fVar25 * fVar29;
    fVar20 = fVar20 * fVar29;
    auVar19._4_4_ = fVar4 * fVar20 + fVar1 * fVar25 + fVar23 * fVar18;
    auVar19._0_4_ = fVar3 * fVar20 + fVar32 * fVar25 + fVar22 * fVar18;
    auVar19._8_4_ = fVar5 * fVar20 + fVar2 * fVar25 + fVar24 * fVar18;
  }
  else {
    if (uVar11 == 0x1f) {
      return 2;
    }
    fVar21 = *(float *)(PTR_DAT_100c10008 + uVar10 * 4 + uVar12 * 0x18);
    if (bVar8 == 0) {
      bVar16 = fVar21 < fVar28;
    }
    else {
      bVar16 = fVar28 < fVar21;
    }
    if (bVar16 || fVar28 == fVar21) {
      return 2;
    }
    fVar33 = *(float *)(PTR_DAT_100c10008 + uVar10 * 4 + uVar12 * 0x18 + 4);
    fVar34 = fVar21 * fVar29 + fVar33 * (fVar17 * fVar25 - fVar20 * fVar27);
    fVar27 = fVar21 * fVar20 + (fVar27 * fVar29 - fVar17 * fVar18) * fVar33;
    fVar18 = fVar21 * fVar17 + (fVar18 * fVar20 - fVar25 * fVar29) * fVar33;
    fVar21 = fVar18 * fVar18 + fVar27 * fVar27 + fVar34 * fVar34;
    fVar25 = 0.0;
    if (0.0 < fVar21) {
      fVar25 = fVar21 * 0.5;
      fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar25 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar25 * fVar21;
      fVar25 = fVar21 * 1.5 - fVar21 * fVar21 * fVar25 * fVar21;
    }
    fVar34 = fVar34 * fVar25;
    fVar27 = fVar27 * fVar25;
    fVar18 = fVar18 * fVar25;
    fVar32 = fVar3 * fVar18 + fVar32 * fVar27 + fVar22 * fVar34;
    fVar22 = fVar4 * fVar18 + fVar1 * fVar27 + fVar23 * fVar34;
    fVar23 = fVar5 * fVar18 + fVar2 * fVar27 + fVar24 * fVar34;
    if (*(char *)(param_1 + 0x1f) == '\0') {
      (**(code **)(*param_6 + 0x60))(param_6,&local_58);
      FUN_1007faba0(&local_58,param_7,&local_58);
      auVar19._4_4_ = fVar22;
      auVar19._0_4_ = fVar32;
      auVar19._8_4_ = fVar23;
      if (0.0 <= fVar23 * (param_4[2] - local_50) +
                 fVar22 * (param_4[1] - local_54) + fVar32 * (*param_4 - local_58)) {
        return 0;
      }
    }
    else {
      fVar24 = *(float *)(&DAT_1012c1680 + uVar10 * 4);
      FUN_1007fac60(&local_48,param_5,param_4);
      fVar24 = fVar17 * fVar24 * (local_40 - *(float *)(param_1 + 0x28)) +
               fVar20 * fVar24 * (local_44 - *(float *)(param_1 + 0x24)) +
               (local_48 - *(float *)(param_1 + 0x20)) * fVar29 * fVar24;
      if (fVar30 <= fVar24) {
        fVar24 = fVar30;
      }
      fVar30 = fVar24;
      auVar19._4_4_ = fVar22;
      auVar19._0_4_ = fVar32;
      auVar19._8_4_ = fVar23;
    }
  }
  *param_8 = auVar19._0_4_;
  param_8[1] = auVar19._4_4_;
  param_8[2] = auVar19._8_4_;
  param_8[3] = fVar30;
  return 1;
}

