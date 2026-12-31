// FUN_100744440  macOS 0x100744440

void FUN_100744440(long param_1,float *param_2,float *param_3,int *param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = *(long *)(param_1 + 0x40);
  fVar9 = *(float *)(lVar1 + 0x10);
  fVar7 = *(float *)(lVar1 + 0x1c);
  fVar8 = (*param_2 - fVar9) * fVar7;
  iVar3 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  iVar6 = -1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar8 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar8 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar6 = (uVar5 * ((((uint)fVar8 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar8 & 0x80000000) - 1;
  }
  *(int *)(param_1 + 0x30) = iVar6;
  fVar9 = (*param_3 - fVar9) * fVar7;
  iVar3 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
  iVar4 = 1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar9 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar9 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar4 = (uVar5 * ((((uint)fVar9 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar9 & 0x80000000) + 1;
  }
  *(int *)(param_1 + 0x20) = iVar4;
  fVar9 = *(float *)(lVar1 + 0x14);
  fVar8 = (param_2[1] - fVar9) * fVar7;
  iVar3 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  iVar4 = -1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar8 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar8 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar4 = (uVar5 * ((((uint)fVar8 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar8 & 0x80000000) - 1;
  }
  *(int *)(param_1 + 0x34) = iVar4;
  fVar9 = (param_3[1] - fVar9) * fVar7;
  iVar3 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
  iVar4 = 1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar9 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar9 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar4 = (uVar5 * ((((uint)fVar9 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar9 & 0x80000000) + 1;
  }
  *(int *)(param_1 + 0x24) = iVar4;
  fVar9 = *(float *)(lVar1 + 0x18);
  fVar8 = (param_2[2] - fVar9) * fVar7;
  iVar3 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  iVar4 = -1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar8 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar8 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar4 = (uVar5 * ((((uint)fVar8 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar8 & 0x80000000) - 1;
  }
  *(int *)(param_1 + 0x38) = iVar4;
  fVar7 = fVar7 * (param_3[2] - fVar9);
  iVar3 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
  iVar4 = 1;
  if (-1 < iVar3) {
    uVar5 = (uint)fVar7 & 0x7fffff | 0x800000;
    cVar2 = (char)((uint)fVar7 >> 0x17);
    if (iVar3 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar2 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar2 + 0x6aU & 0x1f);
    }
    iVar4 = (uVar5 * ((((uint)fVar7 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
            (uint)fVar7 & 0x80000000) + 1;
  }
  *(int *)(param_1 + 0x28) = iVar4;
  param_4[4] = iVar6 >> 0x10;
  *param_4 = (*(int *)(param_1 + 0x20) >> 0x10) + 1;
  param_4[5] = *(int *)(param_1 + 0x34) >> 0x10;
  param_4[1] = (*(int *)(param_1 + 0x24) >> 0x10) + 1;
  param_4[6] = *(int *)(param_1 + 0x38) >> 0x10;
  param_4[2] = (*(int *)(param_1 + 0x28) >> 0x10) + 1;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  return;
}

