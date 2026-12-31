// FUN_10083b330  macOS 0x10083b330

void FUN_10083b330(float param_1,long param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  byte bVar9;
  char cVar10;
  undefined8 uVar11;
  byte bVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  
  uVar14 = (uint)param_1 >> 0x17 & 0xff;
  cVar10 = (char)((uint)param_1 >> 0x17);
  iVar15 = uVar14 - 0x97;
  uVar20 = ~(iVar15 >> 0x1f);
  bVar12 = (byte)(iVar15 >> 0x1f);
  bVar9 = 0x96U - cVar10 & bVar12;
  uVar16 = ~((int)((int)ABS(param_1) - 1U) >> 0x1f) & (uint)param_1;
  uVar17 = (uVar16 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar12 & 0x17) - bVar9 & 0x1f) | uVar20)
  ;
  iVar19 = ((int)(~((int)(uVar14 - 0x7f) >> 0x1f) &
                 (1 - uVar17) + (uVar17 * 2 - 1 | (int)uVar16 >> 0x1f)) >> (bVar9 & 0x1f)) <<
           (cVar10 + 0x6aU & (byte)uVar20 & 0x1f);
  iVar15 = 0;
  if (-1 < iVar19) {
    iVar15 = iVar19;
  }
  lVar8 = *(long *)(param_2 + 0x30);
  lVar13 = (long)iVar15 * 0x10;
  pfVar1 = (float *)(lVar8 + lVar13);
  if (iVar15 + 1 < *(int *)(param_2 + 0x38)) {
    param_1 = param_1 - (float)iVar15;
    lVar18 = (long)(iVar15 + 1) * 0x10;
    fVar2 = *(float *)(lVar8 + 4 + lVar18);
    fVar3 = *(float *)(lVar8 + 4 + lVar13);
    fVar4 = *(float *)(lVar8 + 8 + lVar18);
    fVar5 = *(float *)(lVar8 + 8 + lVar13);
    fVar6 = *(float *)(lVar8 + 0xc + lVar18);
    fVar7 = *(float *)(lVar8 + 0xc + lVar13);
    *param_3 = (*(float *)(lVar8 + lVar18) - *pfVar1) * param_1 + *pfVar1;
    param_3[1] = (fVar2 - fVar3) * param_1 + *(float *)(lVar8 + 4 + lVar13);
    param_3[2] = (fVar4 - fVar5) * param_1 + *(float *)(lVar8 + 8 + lVar13);
    param_3[3] = (fVar6 - fVar7) * param_1 + *(float *)(lVar8 + 0xc + lVar13);
    return;
  }
  uVar11 = *(undefined8 *)(pfVar1 + 2);
  *(undefined8 *)param_3 = *(undefined8 *)pfVar1;
  *(undefined8 *)(param_3 + 2) = uVar11;
  return;
}

