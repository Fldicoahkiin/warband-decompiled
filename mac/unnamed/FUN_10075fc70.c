// FUN_10075fc70  macOS 0x10075fc70

void FUN_10075fc70(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar3 = (float *)*param_3;
  fVar1 = param_1[7];
  lVar4 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x38);
  fVar6 = *param_1;
  fVar11 = param_1[1];
  fVar8 = -fVar6;
  fVar2 = param_1[2];
  fVar7 = *(float *)(lVar4 + 0x40) * fVar6;
  *pfVar3 = fVar7;
  fVar9 = *(float *)(lVar4 + 0x44) * fVar6;
  pfVar3[1] = fVar9;
  fVar12 = *(float *)(lVar4 + 0x48) * fVar6;
  pfVar3[2] = fVar12;
  fVar6 = fVar6 * *(float *)(lVar4 + 0x4c);
  pfVar3[3] = fVar6;
  fVar7 = *(float *)(lVar4 + 0x50) * fVar11 + fVar7;
  *pfVar3 = fVar7;
  fVar9 = *(float *)(lVar4 + 0x54) * fVar11 + fVar9;
  pfVar3[1] = fVar9;
  fVar12 = *(float *)(lVar4 + 0x58) * fVar11 + fVar12;
  pfVar3[2] = fVar12;
  fVar6 = *(float *)(lVar4 + 0x5c) * fVar11 + fVar6;
  pfVar3[3] = fVar6;
  fVar7 = *(float *)(lVar4 + 0x60) * fVar2 + fVar7;
  *pfVar3 = fVar7;
  fVar9 = *(float *)(lVar4 + 100) * fVar2 + fVar9;
  pfVar3[1] = fVar9;
  fVar12 = *(float *)(lVar4 + 0x68) * fVar2 + fVar12;
  pfVar3[2] = fVar12;
  pfVar3[3] = *(float *)(lVar4 + 0x6c) * fVar2 + fVar6;
  fVar6 = *(float *)(lVar5 + 0x40) * fVar8;
  pfVar3[4] = fVar6;
  fVar10 = *(float *)(lVar5 + 0x44) * fVar8;
  pfVar3[5] = fVar10;
  fVar13 = *(float *)(lVar5 + 0x48) * fVar8;
  pfVar3[6] = fVar13;
  fVar8 = fVar8 * *(float *)(lVar5 + 0x4c);
  pfVar3[7] = fVar8;
  fVar6 = fVar6 - *(float *)(lVar5 + 0x50) * fVar11;
  pfVar3[4] = fVar6;
  fVar10 = fVar10 - *(float *)(lVar5 + 0x54) * fVar11;
  pfVar3[5] = fVar10;
  fVar13 = fVar13 - *(float *)(lVar5 + 0x58) * fVar11;
  pfVar3[6] = fVar13;
  fVar8 = fVar8 - fVar11 * *(float *)(lVar5 + 0x5c);
  pfVar3[7] = fVar8;
  fVar6 = fVar6 - *(float *)(lVar5 + 0x60) * fVar2;
  pfVar3[4] = fVar6;
  fVar10 = fVar10 - *(float *)(lVar5 + 100) * fVar2;
  pfVar3[5] = fVar10;
  fVar13 = fVar13 - *(float *)(lVar5 + 0x68) * fVar2;
  pfVar3[6] = fVar13;
  pfVar3[7] = fVar8 - fVar2 * *(float *)(lVar5 + 0x6c);
  fVar11 = fVar10 * fVar10 * *(float *)(lVar5 + 0x34) + fVar9 * fVar9 * *(float *)(lVar4 + 0x34) +
           fVar6 * fVar6 * *(float *)(lVar5 + 0x30) + fVar7 * fVar7 * *(float *)(lVar4 + 0x30) +
           fVar13 * fVar13 * *(float *)(lVar5 + 0x38) + fVar12 * fVar12 * *(float *)(lVar4 + 0x38) +
           1.1920929e-07;
  fVar6 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                 0x7f000000U - (int)fVar11);
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  pfVar3[3] = (2.0 - fVar11 * fVar6) * fVar6 * fVar1;
  fVar7 = -*(float *)(param_2 + 8);
  fVar6 = param_1[4];
  fVar11 = param_1[5];
  pfVar3[7] = fVar7 * param_1[6];
  *param_3 = pfVar3 + 0xc;
  fVar2 = param_1[8];
  pfVar3[8] = fVar6 * fVar7 * fVar1;
  pfVar3[9] = fVar11 * fVar7 * fVar1;
  pfVar3[10] = fVar1;
  pfVar3[0xb] = fVar2;
  *(undefined1 *)pfVar3 = 0xd;
  return;
}

