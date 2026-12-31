// FUN_100ae6270  macOS 0x100ae6270

void FUN_100ae6270(float param_1,int *param_2)

{
  float fVar1;
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (-1 < (long)*param_2) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if (0.1 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
      fVar10 = ABS(param_1 + -1.0);
      if ((1.001 < param_1) || (param_1 < 0.999)) {
        fVar10 = fVar10 * 5.0 + 3.0;
      }
      fVar9 = 1.0 / (fVar10 + 1.0);
      uVar2 = *(ulong *)(DAT_1028261e8 + 0xcc8 + (long)*param_2 * 0xd28);
      pfVar3 = (float *)&DAT_102822eb4;
      lVar7 = 0;
      puVar5 = (ulong *)&DAT_100b4fa40;
      fVar10 = fVar9;
      do {
        if ((*(ulong *)((long)&DAT_100b4fa40 + lVar7) & uVar2) != 0) {
          fVar1 = pfVar3[-1];
          fVar11 = ABS(param_1 - fVar1);
          if (((1.001 < param_1) && (fVar1 < 1.001)) || ((param_1 < 0.999 && (0.999 < fVar1)))) {
            fVar11 = fVar11 * 5.0 + 3.0;
          }
          fVar10 = fVar10 + *pfVar3 / (fVar11 + 1.0);
        }
        lVar7 = lVar7 + 8;
        pfVar3 = pfVar3 + 0x4e;
      } while (lVar7 != 0x158);
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar10 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar10;
      if (fVar9 < fVar10) {
        pfVar3 = (float *)&DAT_102822eb4;
        uVar4 = 0;
        do {
          iVar6 = -1;
          if ((*puVar5 & uVar2) != 0) {
            fVar1 = pfVar3[-1];
            fVar11 = ABS(param_1 - fVar1);
            if (((1.001 < param_1) && (fVar1 < 1.001)) || ((param_1 < 0.999 && (0.999 < fVar1)))) {
              fVar11 = fVar11 * 5.0 + 3.0;
            }
            fVar9 = fVar9 + *pfVar3 / (fVar11 + 1.0);
            if (fVar10 < fVar9) {
              iVar6 = (int)uVar4;
            }
          }
          if (iVar6 != -1) break;
          pfVar3 = pfVar3 + 0x4e;
          puVar5 = puVar5 + 1;
          bVar8 = uVar4 < 0x2a;
          uVar4 = uVar4 + 1;
        } while (bVar8);
        if (-1 < iVar6) {
          FUN_1008db468();
          return;
        }
      }
    }
  }
  return;
}

