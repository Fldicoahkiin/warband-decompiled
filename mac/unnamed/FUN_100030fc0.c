// FUN_100030fc0  macOS 0x100030fc0

void FUN_100030fc0(float param_1,long param_2,long param_3,long param_4,long *param_5)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  
  if ('\0' < *(char *)(*(long *)(param_3 + 0x38) + 0x20)) {
    fVar2 = *(float *)(param_4 + 4);
    cVar3 = *(char *)(param_4 + 0xc);
    lVar7 = 0;
    lVar9 = 0xc0;
    lVar10 = 4;
    lVar6 = 0;
    bVar5 = false;
    do {
      *(bool *)(param_5[0x12] + lVar6) =
           *(char *)(*(long *)(param_2 + 0x10) + 8 + lVar7) != '\0' && cVar3 != '\0';
      pfVar1 = (float *)(*(long *)(param_2 + 0x10) + 4 + lVar7);
      bVar4 = true;
      if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
        bVar4 = bVar5;
      }
      lVar8 = *(long *)(*(long *)(param_3 + 0x38) + 0x90);
      fVar12 = *(float *)(lVar8 + -4 + lVar10);
      fVar12 = *(float *)(lVar8 + lVar10) * (1.0 / param_1) *
               *(float *)(*(long *)(param_3 + 0x98) + lVar9) * fVar12 * fVar12;
      fVar11 = *(float *)(*(long *)(param_2 + 0x10) + lVar7) * fVar2;
      if (ABS(fVar12) <= fVar11) {
        fVar11 = -fVar12;
      }
      else if (-0.0 <= fVar12) {
        fVar11 = -fVar11;
      }
      *(float *)(*param_5 + lVar6 * 4) = fVar11;
      lVar6 = lVar6 + 1;
      lVar8 = *(long *)(param_3 + 0x38);
      lVar7 = lVar7 + 0xc;
      lVar9 = lVar9 + 0xe0;
      lVar10 = lVar10 + 0x28;
      bVar5 = bVar4;
    } while ((int)lVar6 < (int)*(char *)(lVar8 + 0x20));
    if (bVar4) {
      fVar12 = *(float *)(param_5 + 0x18);
      if (fVar12 < *(float *)(param_2 + 0x20)) {
        *(float *)(param_5 + 0x18) = fVar12 + param_1;
        return;
      }
      if (*(char *)(lVar8 + 0x20) < '\x01') {
        return;
      }
      lVar6 = 0;
      lVar7 = 4;
      do {
        pfVar1 = (float *)(*(long *)(param_2 + 0x10) + lVar7);
        if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
          *(undefined1 *)(param_5[0x12] + lVar6) = 1;
          lVar8 = *(long *)(param_3 + 0x38);
        }
        lVar6 = lVar6 + 1;
        lVar7 = lVar7 + 0xc;
      } while ((int)lVar6 < (int)*(char *)(lVar8 + 0x20));
      return;
    }
  }
  *(undefined4 *)(param_5 + 0x18) = 0;
  return;
}

