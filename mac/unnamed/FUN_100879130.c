// FUN_100879130  macOS 0x100879130

void FUN_100879130(long param_1,float *param_2,ulong *param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = (*param_2 + *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x70);
  fVar10 = (param_2[1] + *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0x74);
  fVar9 = (param_2[2] + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x78);
  fVar8 = (param_2[3] + *(float *)(param_1 + 0x5c)) * *(float *)(param_1 + 0x7c);
  if (DAT_1012c0e80 <= fVar11) {
    fVar11 = DAT_1012c0e80;
  }
  if (DAT_1012c0e84 <= fVar10) {
    fVar10 = DAT_1012c0e84;
  }
  if (DAT_1012c0e88 <= fVar9) {
    fVar9 = DAT_1012c0e88;
  }
  if (DAT_1012c0e8c <= fVar8) {
    fVar8 = DAT_1012c0e8c;
  }
  uVar6 = 0;
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  iVar2 = ((uint)fVar11 >> 0x17 & 0xff) - 0x7f;
  uVar5 = 0;
  if (-1 < iVar2) {
    uVar4 = (uint)fVar11 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar11 >> 0x17);
    if (iVar2 < 0x18) {
      uVar4 = uVar4 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar4 = uVar4 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar5 = (ulong)(uVar4 * ((((uint)fVar11 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                   (uint)fVar11 & 0x80000000);
  }
  if (fVar10 <= 0.0) {
    fVar10 = 0.0;
  }
  iVar2 = ((uint)fVar10 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar2) {
    uVar4 = (uint)fVar10 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar10 >> 0x17);
    if (iVar2 < 0x18) {
      uVar4 = uVar4 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar4 = uVar4 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar6 = (ulong)(uVar4 * ((((uint)fVar10 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                   (uint)fVar10 & 0x80000000) << 0x20;
  }
  uVar3 = 0;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  iVar2 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
  uVar7 = 0;
  if (-1 < iVar2) {
    uVar4 = (uint)fVar9 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar9 >> 0x17);
    if (iVar2 < 0x18) {
      uVar4 = uVar4 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar4 = uVar4 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar7 = (ulong)(uVar4 * ((((uint)fVar9 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                   (uint)fVar9 & 0x80000000);
  }
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  iVar2 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar2) {
    uVar4 = (uint)fVar8 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar8 >> 0x17);
    if (iVar2 < 0x18) {
      uVar4 = uVar4 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar4 = uVar4 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar3 = (ulong)(uVar4 * ((((uint)fVar8 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                   (uint)fVar8 & 0x80000000) << 0x20;
  }
  *param_3 = uVar6 | uVar5;
  param_3[1] = uVar3 | uVar7;
  return;
}

