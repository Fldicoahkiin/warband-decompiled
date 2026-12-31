// FUN_010290f0  Linux 0x10290f0

float FUN_010290f0(long param_1,float *param_2)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 == 0) {
    return 0.0;
  }
  plVar2 = *(long **)(param_1 + 0x98);
  if (plVar2 == (long *)0x0) {
    return 0.0;
  }
  fVar11 = param_2[1] * (1.0 / *(float *)(plVar2 + 4));
  fVar9 = (1.0 / *(float *)(plVar2 + 4)) * *param_2;
  fVar10 = fVar9;
  if (fVar9 <= 0.0) {
    fVar10 = fVar9 - 0.9999999;
  }
  iVar6 = (int)fVar10;
  if (iVar6 < 0) {
    lVar7 = 0;
    lVar5 = 8;
  }
  else {
    if ((int)plVar2[3] <= iVar6) {
      iVar6 = (int)plVar2[3] + -1;
    }
    lVar7 = (long)iVar6 * 8;
    lVar5 = lVar7 + 8;
  }
  fVar10 = fVar11;
  if (fVar11 <= 0.0) {
    fVar10 = fVar11 - 0.9999999;
  }
  iVar6 = (int)fVar10;
  if (iVar6 < 0) {
    lVar8 = 0x10;
    lVar4 = 0;
  }
  else {
    if (*(int *)((long)plVar2 + 0x1c) <= iVar6) {
      iVar6 = *(int *)((long)plVar2 + 0x1c) + -1;
    }
    lVar4 = (long)iVar6 * 0x10;
    lVar8 = lVar4 + 0x10;
  }
  fVar10 = fmodf(fVar9,1.0);
  fVar9 = fmodf(fVar11,1.0);
  lVar3 = *plVar2;
  lVar7 = *(long *)(lVar3 + lVar7);
  pfVar1 = (float *)(lVar7 + lVar4);
  if (((uint)pfVar1[1] & 2) == 0) {
    if (fVar9 < 1.0 - fVar10) {
      fVar11 = *pfVar1;
      return fVar10 * (*(float *)(*(long *)(lVar3 + lVar5) + lVar4) - fVar11) + fVar11 +
             fVar9 * (*(float *)(lVar7 + lVar8) - fVar11);
    }
    fVar11 = *(float *)(*(long *)(lVar3 + lVar5) + lVar8);
    return (*(float *)(*(long *)(lVar3 + lVar5) + lVar4) - fVar11) * (1.0 - fVar9) +
           (1.0 - fVar10) * (*(float *)(lVar7 + lVar8) - fVar11) + fVar11;
  }
  if (fVar9 < fVar10) {
    fVar11 = *(float *)(*(long *)(lVar3 + lVar5) + lVar4);
    return (*pfVar1 - fVar11) * (1.0 - fVar10) + fVar11 +
           fVar9 * (*(float *)(*(long *)(lVar3 + lVar5) + lVar8) - fVar11);
  }
  fVar11 = *(float *)(lVar7 + lVar8);
  return (*pfVar1 - fVar11) * (1.0 - fVar9) +
         fVar10 * (*(float *)(*(long *)(lVar3 + lVar5) + lVar8) - fVar11) + fVar11;
}

