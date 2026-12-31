// hkpGsk::getClosestFeature(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&, hkVector4f&)  macOS 0x1007850e0

undefined8 FUN_1007850e0(int *param_1,long *param_2,long *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  float *pfVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  
  uVar16 = (ulong)param_1[1];
  fVar21 = *param_4;
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  fVar22 = param_4[3];
  fVar26 = param_4[4];
  fVar27 = param_4[5];
  fVar23 = param_4[6];
  fVar24 = param_4[7];
  auVar9 = *(undefined1 (*) [16])(param_4 + 8);
  fVar6 = param_4[0xc];
  fVar25 = param_4[0xd];
  fVar7 = param_4[0xe];
  fVar8 = param_4[0xf];
  pfVar19 = (float *)(param_1 + uVar16 * 4 + 0x36);
  do {
    fVar1 = pfVar19[-2];
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar19[-0x12] = fVar3 * auVar9._0_4_ + fVar2 * fVar26 + fVar1 * fVar21 + fVar6;
    pfVar19[-0x11] = fVar3 * auVar9._4_4_ + fVar2 * fVar27 + fVar1 * fVar4 + fVar25;
    pfVar19[-0x10] = fVar3 * auVar9._8_4_ + fVar2 * fVar23 + fVar1 * fVar5 + fVar7;
    pfVar19[-0xf] = fVar3 * auVar9._12_4_ + fVar2 * fVar24 + fVar1 * fVar22 + fVar8;
    pfVar19 = pfVar19 + -4;
    uVar13 = (int)uVar16 - 1;
    uVar16 = (ulong)uVar13;
  } while (0 < (int)uVar13);
  bVar20 = true;
  local_70 = 1.192093e-10;
  while( true ) {
    iVar15 = param_1[1];
    iVar10 = *param_1;
    iVar14 = FUN_100787670(param_1);
    fVar21 = (float)param_1[0x48];
    fVar4 = (float)param_1[0x49];
    fVar5 = (float)param_1[0x4a];
    iVar11 = *param_1;
    iVar12 = param_1[1];
    param_1[5] = param_1[5] | (iVar11 - (iVar15 + iVar10)) + iVar12;
    if (iVar14 != 0) break;
    local_70 = local_70 + local_70;
    fVar22 = fVar5 * fVar5 + fVar4 * fVar4 + fVar21 * fVar21;
    fVar26 = ((float)param_1[10] - (float)param_1[0x2a]) * fVar5 +
             ((float)param_1[9] - (float)param_1[0x29]) * fVar4 +
             ((float)param_1[8] - (float)param_1[0x28]) * fVar21;
    fVar27 = local_70 * fVar22;
    if ((ABS(fVar26) * fVar26 <= fVar27) || (fVar22 < local_70)) break;
    if (((bVar20) && (iVar11 != param_1[2])) && (param_1[0x5d] != 1)) {
      local_48 = -fVar21;
      fStack_44 = -fVar4;
      fStack_40 = -fVar5;
      uStack_3c = param_1[0x4b] ^ 0x80000000;
      (**(code **)(*param_2 + 0x50))(param_2,&local_48,param_1 + (long)iVar11 * 4 + 8);
      iVar15 = *param_1;
      lVar17 = (long)iVar15;
      fVar21 = (float)param_1[lVar17 * 4 + 8];
      fVar4 = (float)param_1[lVar17 * 4 + 9];
      fVar5 = (float)param_1[lVar17 * 4 + 10];
      fVar22 = (fVar5 - (float)param_1[10]) * fStack_40 +
               (fVar4 - (float)param_1[9]) * fStack_44 + (fVar21 - (float)param_1[8]) * local_48;
      if (ABS(fVar22) * fVar22 <= fVar27) goto LAB_1007853d0;
      if (iVar15 == 2) {
LAB_100785390:
        fVar21 = fStack_40 * (fVar5 - (float)param_1[0xe]) +
                 fStack_44 * (fVar4 - (float)param_1[0xd]) +
                 local_48 * (fVar21 - (float)param_1[0xc]);
        if (ABS(fVar21) * fVar21 < fVar27) goto LAB_1007853d0;
      }
      else if (iVar15 == 3) {
        fVar22 = (fVar5 - (float)param_1[0x12]) * fStack_40 +
                 (fVar4 - (float)param_1[0x11]) * fStack_44 +
                 (fVar21 - (float)param_1[0x10]) * local_48;
        if (ABS(fVar22) * fVar22 < fVar27) goto LAB_1007853d0;
        goto LAB_100785390;
      }
LAB_10078573e:
      *param_1 = iVar15 + 1;
    }
    else {
LAB_1007853d0:
      if ((param_1[1] == param_1[3]) || (param_1[0x5d] == -1)) {
LAB_1007855e0:
        if (((!bVar20) && (*param_1 != param_1[2])) && (param_1[0x5d] != 1)) {
          local_68 = -(float)param_1[0x48];
          fStack_64 = -(float)param_1[0x49];
          fStack_60 = -(float)param_1[0x4a];
          uStack_5c = param_1[0x4b] ^ 0x80000000;
          (**(code **)(*param_2 + 0x50))(param_2,&local_68,param_1 + (long)*param_1 * 4 + 8);
          iVar15 = *param_1;
          lVar17 = (long)iVar15;
          fVar21 = (float)param_1[lVar17 * 4 + 8];
          fVar4 = (float)param_1[lVar17 * 4 + 9];
          fVar5 = (float)param_1[lVar17 * 4 + 10];
          fVar22 = (fVar5 - (float)param_1[10]) * fStack_60 +
                   (fVar4 - (float)param_1[9]) * fStack_64 + (fVar21 - (float)param_1[8]) * local_68
          ;
          if (fVar27 < ABS(fVar22) * fVar22) {
            if (iVar15 != 2) {
              if (iVar15 != 3) goto LAB_10078573e;
              fVar22 = (fVar5 - (float)param_1[0x12]) * fStack_60 +
                       (fVar4 - (float)param_1[0x11]) * fStack_64 +
                       (fVar21 - (float)param_1[0x10]) * local_68;
              if (ABS(fVar22) * fVar22 < fVar27) goto LAB_10078585c;
            }
            fVar21 = fStack_60 * (fVar5 - (float)param_1[0xe]) +
                     fStack_64 * (fVar4 - (float)param_1[0xd]) +
                     local_68 * (fVar21 - (float)param_1[0xc]);
            if (fVar27 <= ABS(fVar21) * fVar21) goto LAB_10078573e;
          }
        }
        goto LAB_10078585c;
      }
      fVar21 = (float)param_1[0x48];
      fVar4 = (float)param_1[0x49];
      fVar5 = (float)param_1[0x4a];
      local_58 = param_4[2] * fVar5 + param_4[1] * fVar4 + *param_4 * fVar21;
      local_54 = param_4[6] * fVar5 + param_4[5] * fVar4 + param_4[4] * fVar21;
      local_50 = fVar5 * param_4[10] + fVar4 * param_4[9] + fVar21 * param_4[8];
      local_4c = local_50;
      (**(code **)(*param_3 + 0x50))(param_3,&local_58,param_1 + (long)param_1[1] * 4 + 0x38);
      iVar15 = param_1[1];
      lVar17 = (long)iVar15;
      fVar21 = (float)param_1[lVar17 * 4 + 0x38];
      fVar4 = (float)param_1[lVar17 * 4 + 0x39];
      fVar5 = (float)param_1[lVar17 * 4 + 0x3a];
      fVar22 = (fVar5 - (float)param_1[0x3a]) * local_50 +
               (fVar4 - (float)param_1[0x39]) * local_54 +
               (fVar21 - (float)param_1[0x38]) * local_58;
      if (ABS(fVar22) * fVar22 <= fVar27) goto LAB_1007855e0;
      if (iVar15 == 2) {
LAB_100785586:
        fVar22 = local_50 * (fVar5 - (float)param_1[0x3e]) +
                 local_54 * (fVar4 - (float)param_1[0x3d]) +
                 local_58 * (fVar21 - (float)param_1[0x3c]);
        if (ABS(fVar22) * fVar22 < fVar27) goto LAB_1007855e0;
      }
      else if (iVar15 == 3) {
        fVar22 = (fVar5 - (float)param_1[0x42]) * local_50 +
                 (fVar4 - (float)param_1[0x41]) * local_54 +
                 (fVar21 - (float)param_1[0x40]) * local_58;
        if (ABS(fVar22) * fVar22 < fVar27) goto LAB_1007855e0;
        goto LAB_100785586;
      }
      fVar22 = param_4[1];
      fVar26 = param_4[2];
      fVar27 = param_4[3];
      fVar23 = param_4[5];
      fVar24 = param_4[6];
      fVar6 = param_4[7];
      fVar25 = param_4[9];
      fVar7 = param_4[10];
      fVar8 = param_4[0xb];
      param_1[lVar17 * 4 + 0x28] =
           (int)(param_4[8] * fVar5 + param_4[4] * fVar4 + *param_4 * fVar21 + param_4[0xc]);
      param_1[lVar17 * 4 + 0x29] =
           (int)(fVar25 * fVar5 + fVar23 * fVar4 + fVar22 * fVar21 + param_4[0xd]);
      param_1[lVar17 * 4 + 0x2a] =
           (int)(fVar7 * fVar5 + fVar24 * fVar4 + fVar26 * fVar21 + param_4[0xe]);
      param_1[lVar17 * 4 + 0x2b] =
           (int)(fVar5 * fVar8 + fVar4 * fVar6 + fVar21 * fVar27 + param_4[0xf]);
      param_1[1] = param_1[1] + 1;
    }
    param_1[5] = 1;
    bVar20 = (bool)(bVar20 ^ 1);
  }
  if (param_1[4] == 0) {
    FUN_1007859c0(param_1,param_2,param_3,param_4);
LAB_10078585c:
    fVar21 = (float)param_1[8];
    fVar4 = (float)param_1[9];
    fVar5 = (float)param_1[0x28];
    fVar22 = (float)param_1[0x29];
    fVar26 = (float)param_1[10];
    fVar27 = (float)param_1[0x2a];
    fVar23 = (float)param_1[0x4a] * (float)param_1[0x4a] +
             (float)param_1[0x49] * (float)param_1[0x49] +
             (float)param_1[0x48] * (float)param_1[0x48];
    fVar24 = 0.0;
    if (0.0 < fVar23) {
      fVar24 = fVar23 * 0.5;
      fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
      fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar24 * fVar23;
      fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar24 * fVar23;
      fVar24 = fVar23 * 1.5 - fVar23 * fVar23 * fVar24 * fVar23;
    }
    fVar23 = (float)param_1[0x49];
    fVar6 = (float)param_1[0x4a];
    fVar25 = fVar24 * (float)param_1[0x48];
    param_1[0x48] = (int)fVar25;
    param_1[0x49] = (int)(fVar24 * fVar23);
    param_1[0x4a] = (int)(fVar24 * fVar6);
    param_1[0x4b] = (int)(fVar24 * (float)param_1[0x4b]);
    *param_5 = fVar25;
    param_5[1] = (float)param_1[0x49];
    param_5[2] = (float)param_1[0x4a];
    param_5[3] = (fVar26 - fVar27) * fVar24 * fVar6 +
                 (fVar4 - fVar22) * fVar24 * fVar23 + (fVar21 - fVar5) * fVar25;
    uVar18 = *(undefined8 *)(param_5 + 2);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)param_5;
    *(undefined8 *)(param_1 + 0x4a) = uVar18;
    uVar18 = 0;
  }
  else {
    uVar18 = 4;
    if (4 < iVar12 + iVar11) {
      if (iVar12 < iVar11) {
        param_1[0] = 3;
        param_1[1] = 1;
      }
      else {
        param_1[0] = 1;
        param_1[1] = 3;
      }
    }
  }
  return uVar18;
}

