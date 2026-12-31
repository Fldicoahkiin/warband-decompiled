// FUN_10097a52a  macOS 0x10097a52a

void FUN_10097a52a(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = *(int *)(param_1 + 0xb64);
  if (0 < (long)iVar1) {
    iVar2 = *(int *)(param_1 + 0xb60);
    lVar9 = param_1 + 0x8e5250;
    lVar10 = 0;
    do {
      if (0 < iVar2) {
        lVar5 = 0;
        lVar6 = lVar9;
        do {
          lVar8 = 0;
          do {
            iVar3 = (&DAT_100b4f0a0)[(long)(int)(&DAT_100b4f090)[lVar8] * 2];
            iVar4 = (&DAT_100b4f0a4)[(long)(int)(&DAT_100b4f090)[lVar8] * 2];
            lVar7 = 0;
            fVar11 = 1.0;
            do {
              fVar12 = *(float *)(param_1 + 0xbf0 +
                                  ((long)(iVar4 + (int)lVar10) * 0x25 +
                                  (long)(iVar3 + (int)lVar5) * 0x2447) * 4 + lVar7 * 4) * fVar11;
              fVar11 = fVar11 - fVar12;
              *(float *)(lVar6 + lVar7 * 4) = fVar12 * 0.25 + *(float *)(lVar6 + lVar7 * 4);
              lVar7 = lVar7 + -1;
            } while (lVar7 != -0xf);
            lVar8 = lVar8 + 1;
          } while (lVar8 != 4);
          lVar5 = lVar5 + 1;
          lVar6 = lVar6 + 28000;
        } while (lVar5 != iVar2);
      }
      lVar10 = lVar10 + 1;
      lVar9 = lVar9 + 0x70;
    } while (lVar10 != iVar1);
  }
  return;
}

