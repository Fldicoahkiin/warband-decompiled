// FUN_1008afac0  macOS 0x1008afac0

int FUN_1008afac0(float *param_1,long param_2,int param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcMultiSpher";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  iVar6 = 0;
  if (0 < param_3) {
    pfVar5 = (float *)(param_2 + 0xc);
    iVar3 = 0;
    iVar6 = 0;
    do {
      fVar9 = *param_1 - pfVar5[-3];
      fVar8 = param_1[1] - pfVar5[-2];
      fVar11 = param_1[2] - pfVar5[-1];
      fVar7 = (param_1[4] - pfVar5[-3]) - fVar9;
      fVar12 = (param_1[5] - pfVar5[-2]) - fVar8;
      fVar13 = (param_1[6] - pfVar5[-1]) - fVar11;
      fVar10 = fVar11 * fVar13 + fVar8 * fVar12 + fVar9 * fVar7;
      fVar10 = fVar10 + fVar10;
      if (fVar10 < 0.0) {
        fVar12 = fVar13 * fVar13 + fVar12 * fVar12 + fVar7 * fVar7;
        fVar7 = fVar10 * fVar10 -
                fVar12 * 4.0 *
                ((fVar9 * fVar9 + fVar8 * fVar8 + fVar11 * fVar11) - *pfVar5 * *pfVar5);
        if (0.0 < fVar7) {
          fVar9 = fVar7 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
          fVar7 = (-fVar10 - (fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8) * fVar7) * 0.5;
          if ((fVar7 < fVar12) && (0.0 <= fVar7)) {
            fVar8 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                           0x7f000000U - (int)fVar12);
            fVar8 = (2.0 - fVar12 * fVar8) * fVar8;
            fVar8 = (2.0 - fVar12 * fVar8) * fVar8;
            *(float *)(param_4 + (long)iVar6 * 4) = (2.0 - fVar12 * fVar8) * fVar8 * fVar7;
            *(int *)(param_5 + (long)iVar6 * 4) = iVar3;
            iVar6 = iVar6 + 1;
          }
        }
      }
      pfVar5 = pfVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  return iVar6;
}

