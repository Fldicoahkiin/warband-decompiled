// FUN_100744000  macOS 0x100744000

void FUN_100744000(float param_1,long param_2,float *param_3,float *param_4,int *param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar19 = *param_3;
  fVar11 = param_3[1];
  fVar12 = param_3[2];
  fVar18 = ABS(param_4[4] * fVar11) + ABS(*param_4 * fVar19) + ABS(param_4[8] * fVar12) + param_1;
  fVar17 = ABS(param_4[5] * fVar11) + ABS(param_4[1] * fVar19) + ABS(param_4[9] * fVar12) + param_1;
  param_1 = ABS(fVar11 * param_4[6]) + ABS(fVar19 * param_4[2]) + ABS(fVar12 * param_4[10]) +
            param_1;
  lVar1 = *(long *)(param_2 + 0x40);
  fVar11 = param_4[0xc] - *(float *)(lVar1 + 0x10);
  fVar16 = param_4[0xd] - *(float *)(lVar1 + 0x14);
  fVar15 = param_4[0xe] - *(float *)(lVar1 + 0x18);
  fVar19 = *(float *)(lVar1 + 0x1c);
  fVar12 = (fVar11 - fVar18) * fVar19;
  fVar13 = (fVar16 - fVar17) * fVar19;
  fVar14 = (fVar15 - param_1) * fVar19;
  iVar3 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  iVar6 = -1;
  iVar8 = -1;
  if (-1 < iVar3) {
    uVar7 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar12 >> 0x17);
    if (iVar3 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar8 = (uVar7 * ((((uint)fVar12 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar12 & 0x80000000) - 1;
  }
  iVar3 = ((uint)fVar13 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar3) {
    uVar7 = (uint)fVar13 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar13 >> 0x17);
    if (iVar3 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar6 = (uVar7 * ((((uint)fVar13 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar13 & 0x80000000) - 1;
  }
  iVar3 = ((uint)fVar14 >> 0x17 & 0xff) - 0x7f;
  iVar9 = -1;
  if (-1 < iVar3) {
    uVar7 = (uint)fVar14 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar14 >> 0x17);
    if (iVar3 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar9 = (uVar7 * ((((uint)fVar14 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar14 & 0x80000000) - 1;
  }
  fVar11 = (fVar18 + fVar11) * fVar19;
  fVar12 = (fVar17 + fVar16) * fVar19;
  fVar19 = (param_1 + fVar15) * fVar19;
  iVar4 = ((uint)fVar11 >> 0x17 & 0xff) - 0x7f;
  iVar10 = 1;
  iVar3 = 1;
  if (-1 < iVar4) {
    uVar7 = (uint)fVar11 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar11 >> 0x17);
    if (iVar4 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar3 = (uVar7 * ((((uint)fVar11 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar11 & 0x80000000) + 1;
  }
  iVar4 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar4) {
    uVar7 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar12 >> 0x17);
    if (iVar4 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar10 = (uVar7 * ((((uint)fVar12 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
             (uint)fVar12 & 0x80000000) + 1;
  }
  iVar4 = ((uint)fVar19 >> 0x17 & 0xff) - 0x7f;
  iVar5 = 1;
  if (-1 < iVar4) {
    uVar7 = (uint)fVar19 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar19 >> 0x17);
    if (iVar4 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar5 = (uVar7 * ((((uint)fVar19 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar19 & 0x80000000) + 1;
  }
  *(int *)(param_2 + 0x30) = iVar8;
  *(int *)(param_2 + 0x20) = iVar3;
  *(int *)(param_2 + 0x34) = iVar6;
  *(int *)(param_2 + 0x24) = iVar10;
  *(int *)(param_2 + 0x38) = iVar9;
  *(int *)(param_2 + 0x28) = iVar5;
  param_5[4] = iVar8 >> 0x10;
  *param_5 = (*(int *)(param_2 + 0x20) >> 0x10) + 1;
  param_5[5] = *(int *)(param_2 + 0x34) >> 0x10;
  param_5[1] = (*(int *)(param_2 + 0x24) >> 0x10) + 1;
  param_5[6] = *(int *)(param_2 + 0x38) >> 0x10;
  param_5[2] = (*(int *)(param_2 + 0x28) >> 0x10) + 1;
  param_5[0xc] = 0;
  param_5[0xd] = 0;
  param_5[10] = 0;
  param_5[0xb] = 0;
  param_5[8] = 0;
  param_5[9] = 0;
  return;
}

