// FUN_011d3e70  Linux 0x11d3e70

void FUN_011d3e70(byte *param_1,ulong param_2,void *param_3,float *param_4,void *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  bVar4 = *param_1;
  uVar13 = (uint)param_1[1];
  if (bVar4 == 10) {
    lVar11 = 0;
    if (uVar13 != 0) {
      do {
        fVar17 = *(float *)(param_2 + lVar11 * 4);
        *(float *)((long)param_5 + lVar11 * 4) =
             (*(float *)((long)param_3 + lVar11 * 4) - fVar17) * *param_4 + fVar17;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < (int)uVar13);
      return;
    }
  }
  else if (bVar4 == 0xb) {
    if (uVar13 != 0) {
      lVar11 = 0;
      do {
        pfVar1 = (float *)(param_2 + lVar11);
        fVar17 = pfVar1[1];
        fVar19 = pfVar1[2];
        fVar20 = pfVar1[3];
        pfVar3 = (float *)((long)param_3 + lVar11);
        fVar21 = pfVar3[1];
        fVar5 = pfVar3[2];
        fVar6 = pfVar3[3];
        fVar7 = param_4[1];
        fVar8 = param_4[2];
        fVar9 = param_4[3];
        pfVar2 = (float *)((long)param_5 + lVar11);
        *pfVar2 = (*pfVar3 - *pfVar1) * *param_4 + *pfVar1;
        pfVar2[1] = (fVar21 - fVar17) * fVar7 + fVar17;
        pfVar2[2] = (fVar5 - fVar19) * fVar8 + fVar19;
        pfVar2[3] = (fVar6 - fVar20) * fVar9 + fVar20;
        lVar11 = lVar11 + 0x10;
      } while (lVar11 != ((ulong)(uVar13 - 1) + 1) * 0x10);
      return;
    }
  }
  else if (bVar4 == 8) {
    lVar11 = 0;
    if (uVar13 != 0) {
      do {
        uVar14 = *(uint *)(param_2 + lVar11 * 4);
        uVar15 = *(uint *)((long)param_3 + lVar11 * 4);
        uVar16 = CONCAT44(uVar14,uVar14 >> 8) & 0xff000000ff;
        uVar18 = CONCAT44(uVar14 >> 0x10,uVar14 >> 0x18) & 0xffffffffff;
        fVar17 = (float)(int)uVar18;
        fVar19 = (float)(int)(uVar18 >> 0x20);
        fVar20 = (float)(int)uVar16;
        fVar21 = (float)(int)(uVar16 >> 0x20);
        uVar18 = CONCAT44(uVar15,uVar15 >> 8) & 0xff000000ff;
        uVar16 = CONCAT44(uVar15 >> 0x10,uVar15 >> 0x18) & 0xffffffffff;
        *(uint *)((long)param_5 + lVar11 * 4) =
             (uint)(((float)(int)(uVar18 >> 0x20) - fVar21) * param_4[3] + fVar21 + 8388608.0) &
             0xff | (int)(((float)(int)uVar16 - fVar17) * *param_4 + fVar17 + 8388608.0) << 0x18 |
             ((uint)(((float)(int)(uVar16 >> 0x20) - fVar19) * param_4[1] + fVar19 + 8388608.0) &
             0xff) << 0x10 |
             ((uint)(((float)(int)uVar18 - fVar20) * param_4[2] + fVar20 + 8388608.0) & 0xff) << 8;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < (int)uVar13);
      return;
    }
  }
  else {
    uVar13 = uVar13 * (byte)hkVertexFormat::s_dataTypeToSize[bVar4] + 3;
    uVar14 = uVar13 >> 2;
    if ((float)0x3f000000 <= *param_4) {
      hkString::memCpy(param_5,param_3,uVar14);
      return;
    }
    if (uVar14 != 0) {
      uVar13 = uVar13 >> 4;
      uVar15 = uVar13 * 4;
      if ((uVar14 < 0xc || param_2 < (long)param_5 + 0x10U && param_5 < (void *)(param_2 + 0x10)) ||
         (uVar13 == 0)) {
        uVar15 = 0;
      }
      else {
        lVar11 = 0;
        uVar12 = 0;
        do {
          uVar10 = ((undefined8 *)(param_2 + lVar11))[1];
          uVar12 = uVar12 + 1;
          *(undefined8 *)((long)param_5 + lVar11) = *(undefined8 *)(param_2 + lVar11);
          ((undefined8 *)((long)param_5 + lVar11))[1] = uVar10;
          lVar11 = lVar11 + 0x10;
        } while (uVar12 < uVar13);
        param_2 = param_2 + (ulong)uVar15 * 4;
        param_5 = (void *)((long)param_5 + (ulong)uVar15 * 4);
        if (uVar14 == uVar15) {
          return;
        }
      }
      lVar11 = 0;
      do {
        *(undefined4 *)((long)param_5 + lVar11 * 4) = *(undefined4 *)(param_2 + lVar11 * 4);
        lVar11 = lVar11 + 1;
      } while ((int)(uVar15 + (int)lVar11) < (int)uVar14);
    }
  }
  return;
}

