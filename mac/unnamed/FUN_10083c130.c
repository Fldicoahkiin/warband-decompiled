// FUN_10083c130  macOS 0x10083c130

float FUN_10083c130(float param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
  uVar6 = (uint)param_1 >> 0x17 & 0xff;
  cVar2 = (char)((uint)param_1 >> 0x17);
  iVar7 = uVar6 - 0x97;
  uVar9 = ~(iVar7 >> 0x1f);
  bVar3 = (byte)(iVar7 >> 0x1f);
  bVar1 = 0x96U - cVar2 & bVar3;
  uVar4 = ~((int)((int)ABS(param_1) - 1U) >> 0x1f) & (uint)param_1;
  uVar5 = (uVar4 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar3 & 0x17) - bVar1 & 0x1f) | uVar9);
  iVar8 = ((int)(~((int)(uVar6 - 0x7f) >> 0x1f) & (1 - uVar5) + (uVar5 * 2 - 1 | (int)uVar4 >> 0x1f)
                ) >> (bVar1 & 0x1f)) << (cVar2 + 0x6aU & (byte)uVar9 & 0x1f);
  iVar7 = 0;
  if (-1 < iVar8) {
    iVar7 = iVar8;
  }
  iVar8 = *(int *)(param_2 + 0x38) + -1;
  if (iVar7 < iVar8) {
    fVar10 = *(float *)(*(long *)(param_2 + 0x40) + (long)iVar7 * 4);
    fVar11 = *(float *)(*(long *)(param_2 + 0x40) + (long)(iVar7 + 1) * 4) - fVar10;
    iVar8 = iVar7;
  }
  else {
    fVar10 = *(float *)(*(long *)(param_2 + 0x40) + (long)iVar8 * 4);
    fVar11 = fVar10 - *(float *)(*(long *)(param_2 + 0x40) +
                                (long)(*(int *)(param_2 + 0x38) + -2) * 4);
  }
  return (param_1 - (float)iVar8) * fVar11 + fVar10;
}

