// FUN_10088b8e0  macOS 0x10088b8e0

undefined8 FUN_10088b8e0(undefined8 *param_1,long param_2,float *param_3,byte *param_4)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  short sVar13;
  int iVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  if (*param_4 < 7) {
    if (*param_4 < 3) {
      pfVar15 = (float *)param_1[6];
      fVar20 = param_3[4];
      fVar19 = param_3[5];
      fVar21 = param_3[6];
    }
    else {
      pfVar15 = (float *)param_1[5];
      fVar20 = *param_3;
      fVar19 = param_3[1];
      fVar21 = param_3[2];
    }
    bVar12 = *(byte *)(param_2 + 0x21);
    if (bVar12 == 0) goto LAB_10088ba45;
    lVar16 = 0;
    lVar17 = 6;
    do {
      if ((*(byte *)(param_2 + lVar16 * 4) < 7) &&
         (lVar1 = param_1[4],
         fVar22 = (pfVar15[8] * fVar21 + pfVar15[4] * fVar19 + *pfVar15 * fVar20 + pfVar15[0xc]) -
                  *(float *)(lVar1 + -8 + lVar17 * 4),
         fVar23 = (pfVar15[9] * fVar21 + pfVar15[5] * fVar19 + pfVar15[1] * fVar20 + pfVar15[0xd]) -
                  *(float *)(lVar1 + -4 + lVar17 * 4),
         fVar24 = (fVar21 * pfVar15[10] + fVar19 * pfVar15[6] + fVar20 * pfVar15[2] + pfVar15[0xe])
                  - *(float *)(lVar1 + lVar17 * 4),
         fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22 <=
         *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) + 1.1920929e-07)) {
        return 1;
      }
      lVar16 = lVar16 + 1;
      lVar17 = lVar17 + 0xc;
    } while ((int)lVar16 < (int)(uint)bVar12);
  }
  else {
    bVar12 = *(byte *)(param_2 + 0x21);
  }
  if (7 < bVar12) {
    return 1;
  }
LAB_10088ba45:
  iVar14 = FUN_1008c8260(param_2,*param_1,param_1[1],param_4);
  if (-1 < iVar14) {
    pfVar15 = *(float **)param_1[4];
    if ((int)param_3[0xe] < 3) {
      bVar12 = *param_4;
      pfVar15[8] = (float)(uint)*(ushort *)(param_4 + 2);
      pfVar2 = (float *)param_1[6];
      fVar20 = param_3[4];
      fVar19 = param_3[5];
      fVar22 = pfVar2[1];
      fVar23 = pfVar2[2];
      fVar24 = pfVar2[3];
      fVar3 = pfVar2[5];
      fVar4 = pfVar2[6];
      fVar5 = pfVar2[7];
      fVar6 = pfVar2[9];
      fVar7 = pfVar2[10];
      fVar8 = pfVar2[0xb];
      fVar9 = pfVar2[0xd];
      fVar10 = pfVar2[0xe];
      fVar11 = pfVar2[0xf];
      fVar21 = param_3[6];
      *pfVar15 = fVar21 * pfVar2[8] + fVar19 * pfVar2[4] + *pfVar2 * fVar20 + pfVar2[0xc];
      pfVar15[1] = fVar21 * fVar6 + fVar19 * fVar3 + fVar22 * fVar20 + fVar9;
      pfVar15[2] = fVar21 * fVar7 + fVar19 * fVar4 + fVar23 * fVar20 + fVar10;
      pfVar15[3] = fVar21 * fVar8 + fVar19 * fVar5 + fVar24 * fVar20 + fVar11;
      uVar18 = ~(uint)param_3[0xc];
      lVar16 = param_1[5];
      lVar17 = (ulong)bVar12 * 0x10;
      fVar19 = *(float *)(lVar16 + lVar17);
      if ((uVar18 & 1) != 0) {
        fVar19 = -fVar19;
      }
      fVar21 = *(float *)(lVar16 + 4 + lVar17);
      if ((uVar18 & 2) != 0) {
        fVar21 = -fVar21;
      }
      fVar20 = *(float *)(lVar16 + 8 + lVar17);
      if ((uVar18 & 4) != 0) {
        fVar20 = -fVar20;
      }
    }
    else if ((int)param_3[0xe] < 7) {
      bVar12 = *param_4;
      pfVar15[8] = (float)(uint)*(ushort *)(param_4 + 2);
      pfVar2 = (float *)param_1[5];
      fVar20 = *param_3;
      fVar19 = param_3[1];
      fVar22 = pfVar2[1];
      fVar23 = pfVar2[2];
      fVar24 = pfVar2[3];
      fVar3 = pfVar2[5];
      fVar4 = pfVar2[6];
      fVar5 = pfVar2[7];
      fVar6 = pfVar2[9];
      fVar7 = pfVar2[10];
      fVar8 = pfVar2[0xb];
      fVar9 = pfVar2[0xd];
      fVar10 = pfVar2[0xe];
      fVar11 = pfVar2[0xf];
      fVar21 = param_3[2];
      *pfVar15 = fVar21 * pfVar2[8] + fVar19 * pfVar2[4] + *pfVar2 * fVar20 + pfVar2[0xc];
      pfVar15[1] = fVar21 * fVar6 + fVar19 * fVar3 + fVar22 * fVar20 + fVar9;
      pfVar15[2] = fVar21 * fVar7 + fVar19 * fVar4 + fVar23 * fVar20 + fVar10;
      pfVar15[3] = fVar21 * fVar8 + fVar19 * fVar5 + fVar24 * fVar20 + fVar11;
      uVar18 = ~(uint)param_3[0xc];
      lVar16 = param_1[6];
      lVar17 = ((ulong)bVar12 - 4) * 0x10;
      fVar19 = *(float *)(lVar16 + lVar17);
      if ((uVar18 & 1) != 0) {
        fVar19 = -fVar19;
      }
      fVar21 = *(float *)(lVar16 + 4 + lVar17);
      if ((uVar18 & 2) != 0) {
        fVar21 = -fVar21;
      }
      fVar20 = *(float *)(lVar16 + 8 + lVar17);
      if ((uVar18 & 4) != 0) {
        fVar20 = -fVar20;
      }
    }
    else {
      pfVar15[8] = (float)(uint)*(ushort *)(param_4 + 2);
      pfVar2 = (float *)param_1[5];
      fVar20 = *param_3;
      fVar19 = param_3[1];
      fVar22 = pfVar2[1];
      fVar23 = pfVar2[2];
      fVar24 = pfVar2[3];
      fVar3 = pfVar2[5];
      fVar4 = pfVar2[6];
      fVar5 = pfVar2[7];
      fVar6 = pfVar2[9];
      fVar7 = pfVar2[10];
      fVar8 = pfVar2[0xb];
      fVar9 = pfVar2[0xd];
      fVar10 = pfVar2[0xe];
      fVar11 = pfVar2[0xf];
      fVar21 = param_3[2];
      *pfVar15 = fVar21 * pfVar2[8] + fVar19 * pfVar2[4] + *pfVar2 * fVar20 + pfVar2[0xc];
      pfVar15[1] = fVar21 * fVar6 + fVar19 * fVar3 + fVar22 * fVar20 + fVar9;
      pfVar15[2] = fVar21 * fVar7 + fVar19 * fVar4 + fVar23 * fVar20 + fVar10;
      pfVar15[3] = fVar21 * fVar8 + fVar19 * fVar5 + fVar24 * fVar20 + fVar11;
      pfVar2 = (float *)param_1[5];
      fVar20 = param_3[8];
      fVar22 = param_3[9];
      fVar23 = param_3[10];
      fVar19 = pfVar2[8] * fVar23 + pfVar2[4] * fVar22 + *pfVar2 * fVar20;
      fVar21 = pfVar2[9] * fVar23 + pfVar2[5] * fVar22 + pfVar2[1] * fVar20;
      fVar20 = fVar23 * pfVar2[10] + fVar22 * pfVar2[6] + fVar20 * pfVar2[2];
    }
    pfVar15[4] = fVar19;
    pfVar15[5] = fVar21;
    pfVar15[6] = fVar20;
    pfVar15[7] = param_3[0xd];
    if ((1 < *(byte *)(param_2 + 0x21)) &&
       (lVar16 = *(long *)param_1[4],
       fVar20 * *(float *)(lVar16 + -0x18) +
       fVar21 * *(float *)(lVar16 + -0x1c) + fVar19 * *(float *)(lVar16 + -0x20) <= 0.0)) {
      FUN_1008c82c0(param_2,iVar14);
      return 1;
    }
    sVar13 = (**(code **)(*(long *)param_1[3] + 0x28))
                       ((long *)param_1[3],*param_1,param_1[1],param_1[2],(long *)param_1[4],0,
                        pfVar15);
    lVar16 = (long)iVar14;
    *(short *)(param_2 + 2 + lVar16 * 4) = sVar13;
    if (sVar13 == -1) {
      FUN_1008c82c0(param_2);
    }
    else {
      *(long *)param_1[4] = *(long *)param_1[4] + 0x30;
      *(undefined2 *)(param_4 + 2) = *(undefined2 *)(param_2 + 2 + lVar16 * 4);
      pfVar15[8] = (float)(uint)*(ushort *)(param_2 + 2 + lVar16 * 4);
      pfVar15[9] = 2.8026e-45;
      if (*param_4 < 7) {
        *(char *)(param_2 + 0x20) = *(char *)(param_2 + 0x20) + '\x01';
      }
    }
  }
  return 0;
}

