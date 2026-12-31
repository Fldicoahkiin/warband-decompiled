// FUN_10097d39e  macOS 0x10097d39e

void FUN_10097d39e(long *param_1)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  
  plVar2 = (long *)*param_1;
  lVar3 = param_1[1] - (long)plVar2;
  if (lVar3 != 0) {
    lVar5 = *plVar2;
    param_1[0xe] = plVar2[1];
    param_1[0xd] = lVar5;
    lVar5 = plVar2[1];
    param_1[0xf] = *plVar2;
    param_1[0x10] = lVar5;
    uVar4 = 0;
    do {
      lVar5 = 0;
      do {
        fVar6 = *(float *)((long)plVar2 + lVar5 * 4);
        if (fVar6 < *(float *)((long)param_1 + lVar5 * 4 + 0x68)) {
          *(float *)((long)param_1 + lVar5 * 4 + 0x68) = fVar6;
          fVar6 = *(float *)((long)plVar2 + lVar5 * 4);
        }
        pfVar1 = (float *)((long)param_1 + lVar5 * 4 + 0x78);
        if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
          *(float *)((long)param_1 + lVar5 * 4 + 0x78) = fVar6;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 3);
      uVar4 = uVar4 + 1;
      plVar2 = (long *)((long)plVar2 + 0x24);
    } while (uVar4 < (ulong)((lVar3 >> 2) * -0x71c71c71c71c71c7));
  }
  return;
}

