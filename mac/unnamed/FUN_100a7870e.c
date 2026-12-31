// FUN_100a7870e  macOS 0x100a7870e

bool FUN_100a7870e(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
                  long param_6,long param_7,int param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar12 = (float)((ulong)param_1 >> 0x20);
  fVar11 = (float)param_1;
  lVar10 = 0;
  if ((param_6 != 0) && (param_7 != 0)) {
    param_4 = param_4 - fVar12;
    param_3 = param_3 - fVar11;
    if ((param_5 - param_2) * (param_5 - param_2) + param_4 * param_4 + param_3 * param_3 < 0.0001)
    {
      return true;
    }
    lVar10 = param_6;
    if ((0 < param_8) && (param_6 != param_7)) {
      fVar18 = fVar12;
      fVar19 = param_4;
      if (-1e-06 >= param_3 || param_3 >= 1e-06) {
        fVar18 = fVar11;
        fVar19 = param_3;
      }
      iVar7 = 0;
      bVar9 = false;
      lVar8 = 0;
      do {
        iVar7 = iVar7 + 1;
        iVar1 = *(int *)(lVar10 + 0x70);
        if (0 < (long)iVar1) {
          lVar5 = 0;
          do {
            if (*(long *)(lVar10 + lVar5 * 8) != lVar8) {
              lVar2 = *(long *)(lVar10 + 0x50 + lVar5 * 8);
              lVar3 = *(long *)(lVar10 + 0x50 +
                               (long)(int)((long)((ulong)(uint)((int)(lVar5 + 1U) >> 0x1f) << 0x20 |
                                                 lVar5 + 1U & 0xffffffff) % (long)iVar1) * 8);
              fVar14 = *(float *)(lVar2 + 8);
              fVar17 = *(float *)(lVar2 + 0xc);
              fVar15 = *(float *)(lVar3 + 8) - fVar14;
              fVar16 = *(float *)(lVar3 + 0xc) - fVar17;
              fVar13 = (param_4 * (fVar11 - fVar14) - param_3 * (fVar12 - fVar17)) /
                       (param_4 * fVar15 - param_3 * fVar16);
              if ((0.1 <= fVar13) && (fVar13 <= 0.9)) {
                if (!(-1e-06 < param_3 && param_3 < 1e-06)) {
                  fVar16 = fVar15;
                  fVar17 = fVar14;
                }
                fVar14 = ((fVar16 * fVar13 + fVar17) - fVar18) / fVar19;
                if (((fVar14 <= 1.0) && (0.0 <= fVar14)) && (iVar6 = (int)lVar5, iVar6 != -1)) {
                  if (-1 < iVar6) {
                    lVar8 = *(long *)(lVar10 + (long)iVar6 * 8);
                    lVar5 = *(long *)(lVar10 + 0x78 + (long)iVar6 * 8);
                    if (lVar5 != 0) {
                      bVar4 = true;
                      if (*(char *)(lVar5 + 0xa4) != '\0') {
                        lVar10 = lVar5;
                        bVar4 = bVar9;
                      }
                      bVar9 = bVar4;
                      goto LAB_100a788b8;
                    }
                  }
                  break;
                }
              }
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < iVar1);
        }
        bVar9 = true;
LAB_100a788b8:
      } while (((iVar7 < param_8) && (!bVar9)) && ((lVar10 != param_7 && (lVar10 != 0))));
    }
  }
  return lVar10 == param_7;
}

