// FUN_1008afda0  macOS 0x1008afda0

int FUN_1008afda0(long param_1,long param_2,long param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar7 = -1;
  if (0 < param_4) {
    fVar11 = param_6[4];
    iVar9 = -1;
    lVar8 = 0;
    do {
      fVar10 = *(float *)(param_2 + lVar8 * 4);
      iVar7 = (int)lVar8;
      if (fVar11 <= fVar10) {
        iVar7 = iVar9;
        fVar10 = fVar11;
      }
      fVar11 = fVar10;
      iVar9 = iVar7;
      lVar8 = lVar8 + 1;
    } while (param_4 != (int)lVar8);
    iVar7 = -1;
    if (iVar9 != -1) {
      param_6[(long)(int)param_6[0x10] + 8] = -NAN;
      fVar6 = *(float *)(param_3 + (long)iVar9 * 4);
      param_6[4] = fVar11;
      lVar8 = (long)(int)fVar6 * 0x10;
      fVar10 = *(float *)(param_1 + 4 + lVar8);
      fVar1 = param_5[5];
      fVar2 = param_5[6];
      fVar3 = *(float *)(param_1 + 8 + lVar8);
      fVar4 = param_5[7];
      fVar5 = *(float *)(param_1 + 0xc + lVar8);
      fVar12 = *param_5 - *(float *)(param_1 + lVar8);
      fVar14 = param_5[1] - fVar10;
      fVar13 = param_5[2] - fVar3;
      fVar15 = param_5[3] - fVar5;
      *param_6 = ((param_5[4] - *(float *)(param_1 + lVar8)) - fVar12) * fVar11 + fVar12;
      param_6[1] = ((fVar1 - fVar10) - fVar14) * fVar11 + fVar14;
      param_6[2] = ((fVar2 - fVar3) - fVar13) * fVar11 + fVar13;
      param_6[3] = ((fVar4 - fVar5) - fVar15) * fVar11 + fVar15;
      fVar11 = *(float *)(param_1 + 0xc + lVar8);
      fVar10 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                      0x7f000000U - (int)fVar11);
      fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
      fVar10 = (2.0 - fVar11 * fVar10) * fVar10;
      *param_6 = fVar10 * *param_6;
      param_6[1] = fVar10 * param_6[1];
      param_6[2] = fVar10 * param_6[2];
      param_6[3] = fVar10 * param_6[3];
      param_6[5] = fVar6;
      iVar7 = iVar9;
    }
  }
  return iVar7;
}

