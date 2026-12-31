// FUN_10079fb00  macOS 0x10079fb00

void FUN_10079fb00(long param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [12];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    if ((*(char *)(param_1 + 0x165) != '\0') || (*(char *)(param_1 + 0x166) != '\0')) {
      lVar1 = *(long *)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x18);
      fVar11 = *(float *)(param_1 + 0xe0) - (*(float *)(lVar1 + 0x10) - *(float *)(lVar2 + 0x10));
      fVar6 = *(float *)(param_1 + 0xe4) - (*(float *)(lVar1 + 0x14) - *(float *)(lVar2 + 0x14));
      fVar10 = *(float *)(param_1 + 0xe8) - (*(float *)(lVar1 + 0x18) - *(float *)(lVar2 + 0x18));
      fVar9 = *(float *)(param_1 + 0x154);
      fVar7 = fVar9 * (*(float *)(param_1 + 0x140) * fVar10 +
                      *(float *)(param_1 + 0x130) * fVar6 + *(float *)(param_1 + 0x120) * fVar11);
      fVar8 = fVar9 * (*(float *)(param_1 + 0x144) * fVar10 +
                      *(float *)(param_1 + 0x134) * fVar6 + *(float *)(param_1 + 0x124) * fVar11);
      fVar9 = fVar9 * (*(float *)(param_1 + 0x148) * fVar10 +
                      *(float *)(param_1 + 0x138) * fVar6 + *(float *)(param_1 + 0x128) * fVar11);
      fVar6 = *param_3;
      if ((0.0 < fVar6 * fVar6) &&
         (fVar10 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7, fVar6 * fVar6 < fVar10)) {
        fVar11 = fVar10 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10;
        fVar6 = fVar6 * (fVar10 * 1.5 - fVar10 * fVar10 * fVar11 * fVar10);
        fVar7 = fVar7 * fVar6;
        fVar8 = fVar8 * fVar6;
        fVar9 = fVar9 * fVar6;
      }
      *(float *)(lVar1 + 0x10) =
           fVar9 * *(float *)(lVar1 + 0x60) +
           fVar8 * *(float *)(lVar1 + 0x50) + *(float *)(lVar1 + 0x40) * fVar7 +
           *(float *)(lVar1 + 0x10);
      *(float *)(lVar1 + 0x14) =
           fVar9 * *(float *)(lVar1 + 100) +
           fVar8 * *(float *)(lVar1 + 0x54) + *(float *)(lVar1 + 0x44) * fVar7 +
           *(float *)(lVar1 + 0x14);
      *(float *)(lVar1 + 0x18) =
           fVar9 * *(float *)(lVar1 + 0x68) +
           fVar8 * *(float *)(lVar1 + 0x58) + *(float *)(lVar1 + 0x48) * fVar7 +
           *(float *)(lVar1 + 0x18);
      *(float *)(lVar1 + 0x1c) =
           fVar9 * *(float *)(lVar1 + 0x6c) +
           fVar8 * *(float *)(lVar1 + 0x5c) + *(float *)(lVar1 + 0x4c) * fVar7 +
           *(float *)(lVar1 + 0x1c);
      fVar7 = -fVar7;
      fVar8 = -fVar8;
      fVar9 = -fVar9;
      lVar1 = *(long *)(param_1 + 0x18);
      *(float *)(lVar1 + 0x10) =
           fVar9 * *(float *)(lVar1 + 0x60) +
           fVar8 * *(float *)(lVar1 + 0x50) + *(float *)(lVar1 + 0x40) * fVar7 +
           *(float *)(lVar1 + 0x10);
      *(float *)(lVar1 + 0x14) =
           fVar9 * *(float *)(lVar1 + 100) +
           fVar8 * *(float *)(lVar1 + 0x54) + *(float *)(lVar1 + 0x44) * fVar7 +
           *(float *)(lVar1 + 0x14);
      *(float *)(lVar1 + 0x18) =
           fVar9 * *(float *)(lVar1 + 0x68) +
           fVar8 * *(float *)(lVar1 + 0x58) + *(float *)(lVar1 + 0x48) * fVar7 +
           *(float *)(lVar1 + 0x18);
      *(float *)(lVar1 + 0x1c) =
           fVar9 * *(float *)(lVar1 + 0x6c) +
           fVar8 * *(float *)(lVar1 + 0x5c) + *(float *)(lVar1 + 0x4c) * fVar7 +
           *(float *)(lVar1 + 0x1c);
    }
    if (*(char *)(param_1 + 0x164) != '\0') {
      pfVar3 = *(float **)(param_1 + 0x10);
      pfVar4 = *(float **)(param_1 + 0x18);
      fVar13 = *(float *)(param_1 + 0xd0) -
               (((pfVar3[5] * *(float *)(param_1 + 0x68) - pfVar3[6] * *(float *)(param_1 + 100)) +
                *pfVar3) -
               ((pfVar4[5] * *(float *)(param_1 + 0x78) - pfVar4[6] * *(float *)(param_1 + 0x74)) +
               *pfVar4));
      fVar11 = *(float *)(param_1 + 0xd4) -
               (((pfVar3[6] * *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x68) * pfVar3[4]) +
                pfVar3[1]) -
               ((pfVar4[6] * *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x78) * pfVar4[4]) +
               pfVar4[1]));
      fVar6 = *(float *)(param_1 + 0xd8) -
              (((*(float *)(param_1 + 100) * pfVar3[4] - pfVar3[5] * *(float *)(param_1 + 0x60)) +
               pfVar3[2]) -
              ((*(float *)(param_1 + 0x74) * pfVar4[4] - pfVar4[5] * *(float *)(param_1 + 0x70)) +
              pfVar4[2]));
      fVar9 = *(float *)(param_1 + 0x150);
      fVar7 = fVar9 * (*(float *)(param_1 + 0x110) * fVar6 +
                      *(float *)(param_1 + 0x100) * fVar11 + *(float *)(param_1 + 0xf0) * fVar13);
      fVar8 = fVar9 * (*(float *)(param_1 + 0x114) * fVar6 +
                      *(float *)(param_1 + 0x104) * fVar11 + *(float *)(param_1 + 0xf4) * fVar13);
      fVar10 = fVar9 * (*(float *)(param_1 + 0x118) * fVar6 +
                       *(float *)(param_1 + 0x108) * fVar11 + *(float *)(param_1 + 0xf8) * fVar13);
      fVar9 = fVar9 * (fVar6 * *(float *)(param_1 + 0x11c) +
                      fVar11 * *(float *)(param_1 + 0x10c) + fVar13 * *(float *)(param_1 + 0xfc));
      fVar6 = *param_2;
      auVar5._4_4_ = fVar10;
      auVar5._0_4_ = fVar8;
      auVar5._8_4_ = fVar9;
      uVar12 = auVar5._4_8_;
      if ((0.0 < fVar6 * fVar6) &&
         (fVar11 = fVar10 * fVar10 + fVar8 * fVar8 + fVar7 * fVar7, fVar6 * fVar6 < fVar11)) {
        fVar13 = fVar11 * 0.5;
        fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
        fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
        fVar6 = fVar6 * (fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11);
        fVar7 = fVar7 * fVar6;
        fVar8 = fVar8 * fVar6;
        uVar12 = CONCAT44(fVar9 * fVar6,fVar10 * fVar6);
      }
      fVar10 = (float)uVar12;
      pfVar3 = *(float **)(param_1 + 0x10);
      fVar9 = pfVar3[0x1c];
      *pfVar3 = fVar9 * fVar7 + *pfVar3;
      fVar6 = (float)((ulong)uVar12 >> 0x20);
      pfVar3[1] = fVar9 * fVar8 + pfVar3[1];
      pfVar3[2] = fVar9 * fVar10 + pfVar3[2];
      pfVar3[3] = fVar9 * fVar6 + pfVar3[3];
      fVar11 = fVar10 * *(float *)(param_1 + 100) - fVar8 * *(float *)(param_1 + 0x68);
      fVar13 = *(float *)(param_1 + 0x68) * fVar7 - fVar10 * *(float *)(param_1 + 0x60);
      fVar9 = *(float *)(param_1 + 0x60) * fVar8 - *(float *)(param_1 + 100) * fVar7;
      pfVar3[4] = fVar9 * pfVar3[0x18] + fVar13 * pfVar3[0x14] + pfVar3[0x10] * fVar11 + pfVar3[4];
      pfVar3[5] = fVar9 * pfVar3[0x19] + fVar13 * pfVar3[0x15] + pfVar3[0x11] * fVar11 + pfVar3[5];
      pfVar3[6] = fVar9 * pfVar3[0x1a] + fVar13 * pfVar3[0x16] + pfVar3[0x12] * fVar11 + pfVar3[6];
      pfVar3[7] = fVar9 * pfVar3[0x1b] + fVar13 * pfVar3[0x17] + pfVar3[0x13] * fVar11 + pfVar3[7];
      pfVar3 = *(float **)(param_1 + 0x18);
      fVar9 = pfVar3[0x1c];
      *pfVar3 = *pfVar3 - fVar9 * fVar7;
      pfVar3[1] = pfVar3[1] - fVar9 * fVar8;
      pfVar3[2] = pfVar3[2] - fVar9 * fVar10;
      pfVar3[3] = pfVar3[3] - fVar6 * fVar9;
      fVar11 = *(float *)(param_1 + 0x78) * fVar8 - *(float *)(param_1 + 0x74) * fVar10;
      fVar9 = fVar10 * *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x78) * fVar7;
      fVar6 = *(float *)(param_1 + 0x74) * fVar7 - *(float *)(param_1 + 0x70) * fVar8;
      pfVar3[4] = fVar6 * pfVar3[0x18] + fVar9 * pfVar3[0x14] + pfVar3[0x10] * fVar11 + pfVar3[4];
      pfVar3[5] = fVar6 * pfVar3[0x19] + fVar9 * pfVar3[0x15] + pfVar3[0x11] * fVar11 + pfVar3[5];
      pfVar3[6] = fVar6 * pfVar3[0x1a] + fVar9 * pfVar3[0x16] + pfVar3[0x12] * fVar11 + pfVar3[6];
      pfVar3[7] = fVar6 * pfVar3[0x1b] + fVar9 * pfVar3[0x17] + pfVar3[0x13] * fVar11 + pfVar3[7];
    }
  }
  return;
}

