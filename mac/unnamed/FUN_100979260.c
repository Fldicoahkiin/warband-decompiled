// FUN_100979260  macOS 0x100979260

void FUN_100979260(long param_1)

{
  float *pfVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar3 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar3) {
    uVar9 = (ulong)*(uint *)(param_1 + 0xb60);
    lVar10 = 0;
    do {
      if (-1 < (int)uVar9) {
        lVar6 = 0;
        do {
          lVar8 = lVar6 * 0x911c + param_1;
          pfVar1 = (float *)(lVar10 * 0x94 + 0xb78 + lVar8);
          fVar12 = *pfVar1;
          lVar7 = 0;
          fVar11 = 1.0;
          fVar13 = fVar12;
          do {
            lVar4 = (long)(int)lVar6 + (long)(int)(&DAT_100b4f0a0)[lVar7 * 2];
            iVar3 = (int)lVar4;
            if ((-1 < iVar3) && (iVar3 <= (int)uVar9)) {
              lVar5 = (long)(int)lVar10 + (long)(int)(&DAT_100b4f0a4)[lVar7 * 2];
              iVar3 = (int)lVar5;
              if ((-1 < iVar3) && (iVar3 <= *(int *)(param_1 + 0xb64))) {
                fVar13 = fVar13 + *(float *)(lVar5 * 0x94 + 0xb78 + lVar4 * 0x911c + param_1);
                fVar11 = fVar11 + 1.0;
              }
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 != 8);
          fVar11 = fVar13 / fVar11 - fVar12;
          fVar13 = -10.0;
          if ((-10.0 <= fVar11) && (fVar13 = fVar11, 2.0 < fVar11)) {
            fVar13 = 2.0;
          }
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          fVar12 = fVar12 + (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 +
                            0.2) * fVar13;
          *pfVar1 = fVar12;
          *(float *)(lVar10 * 0x94 + 0xbf4 + lVar8) = fVar12;
          uVar9 = (ulong)*(int *)(param_1 + 0xb60);
          bVar2 = lVar6 < (long)uVar9;
          lVar6 = lVar6 + 1;
        } while (bVar2);
        iVar3 = *(int *)(param_1 + 0xb64);
      }
      bVar2 = lVar10 < iVar3;
      lVar10 = lVar10 + 1;
    } while (bVar2);
  }
  return;
}

