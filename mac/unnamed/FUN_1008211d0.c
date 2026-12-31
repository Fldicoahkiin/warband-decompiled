// FUN_1008211d0  macOS 0x1008211d0

void FUN_1008211d0(float param_1,float *param_2,int param_3,long *param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar6 = *param_4;
  lVar8 = (long)param_3 * 0x40;
  fVar12 = *(float *)(lVar6 + 8 + lVar8) * param_2[2] +
           *(float *)(lVar6 + 4 + lVar8) * param_2[1] + *(float *)(lVar6 + lVar8) * *param_2;
  if ((0.01 < fVar12) && (fVar12 < param_1)) {
    uVar5 = *(uint *)(param_4 + 1);
    if (uVar5 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_4,0x40);
      uVar5 = *(uint *)(param_4 + 1);
      lVar6 = *param_4;
    }
    *(uint *)(param_4 + 1) = uVar5 + 1;
    lVar7 = (long)(int)uVar5 * 0x40;
    pfVar1 = (float *)(lVar6 + lVar7);
    uVar4 = ((undefined8 *)(lVar6 + lVar8))[1];
    *(undefined8 *)(lVar6 + lVar7) = *(undefined8 *)(lVar6 + lVar8);
    ((undefined8 *)(lVar6 + lVar7))[1] = uVar4;
    puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar8);
    uVar4 = puVar2[1];
    puVar3 = (undefined8 *)(lVar6 + 0x10 + lVar7);
    *puVar3 = *puVar2;
    puVar3[1] = uVar4;
    *(undefined4 *)(lVar6 + 0x30 + lVar7) = *(undefined4 *)(lVar6 + 0x30 + lVar8);
    uVar4 = *(undefined8 *)(lVar6 + 0x20 + lVar8);
    *(undefined8 *)(lVar6 + 0x28 + lVar7) = *(undefined8 *)(lVar6 + 0x28 + lVar8);
    *(undefined8 *)(lVar6 + 0x20 + lVar7) = uVar4;
    fVar10 = *(float *)(lVar6 + lVar7) - *param_2 * fVar12;
    *(float *)(lVar6 + lVar7) = fVar10;
    fVar11 = *(float *)(lVar6 + 4 + lVar7) - param_2[1] * fVar12;
    *(float *)(lVar6 + 4 + lVar7) = fVar11;
    fVar9 = *(float *)(lVar6 + 8 + lVar7) - param_2[2] * fVar12;
    *(float *)(lVar6 + 8 + lVar7) = fVar9;
    *(float *)(lVar6 + 0xc + lVar7) = *(float *)(lVar6 + 0xc + lVar7) - fVar12 * param_2[3];
    fVar12 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
    fVar9 = 0.0;
    if (0.0 < fVar12) {
      fVar9 = fVar12 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar9 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar9 * fVar12;
      fVar9 = fVar12 * 1.5 - fVar12 * fVar12 * fVar9 * fVar12;
    }
    *pfVar1 = fVar9 * *pfVar1;
    pfVar1[1] = fVar9 * pfVar1[1];
    pfVar1[2] = fVar9 * pfVar1[2];
    pfVar1[3] = fVar9 * pfVar1[3];
  }
  return;
}

