// FUN_00739140  Windows 0x739140

undefined4 FUN_00739140(int param_1,int param_2,int param_3,float param_4,int param_5)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_3 < 1) {
    return 1;
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = -0x80000000;
  if (0 < param_3) {
    FUN_00645390(&local_1c,param_3,0x10);
  }
  iVar6 = local_14;
  local_18 = param_3;
  if (0 < param_3) {
    puVar7 = (undefined4 *)(param_1 + 8);
    iVar10 = 0;
    iVar9 = param_3;
    do {
      *(undefined4 *)(iVar10 + local_1c) = puVar7[-2];
      *(undefined4 *)(iVar10 + 4 + local_1c) = puVar7[-1];
      uVar1 = *puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + param_2);
      iVar9 = iVar9 + -1;
      *(undefined4 *)(iVar10 + 8 + local_1c) = uVar1;
      *(undefined4 *)(iVar10 + 0xc + local_1c) = 0;
      iVar10 = iVar10 + 0x10;
    } while (iVar9 != 0);
  }
  *(float *)(param_5 + 4) = param_4;
  iVar10 = 0;
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  *(undefined4 *)(param_5 + 0x30) = 0;
  *(undefined4 *)(param_5 + 0x34) = 0;
  *(undefined4 *)(param_5 + 0x38) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0;
  *(undefined4 *)(param_5 + 0x40) = 0;
  *(undefined4 *)(param_5 + 0x44) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x4c) = 0;
  *(undefined4 *)(param_5 + 0x1c) = 0;
  *(undefined4 *)(param_5 + 0x18) = 0;
  *(undefined4 *)(param_5 + 0x14) = 0;
  *(undefined4 *)(param_5 + 0x10) = 0;
  param_4 = param_4 / (float)param_3;
  if (3 < param_3) {
    iVar9 = (param_3 - 4U >> 2) + 1;
    iVar10 = iVar9 * 4;
    pfVar8 = (float *)(local_1c + 0x18);
    do {
      iVar9 = iVar9 + -1;
      *(float *)(param_5 + 0x10) = pfVar8[-6] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-5] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[-4] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[-3] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[-2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-1] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = *pfVar8 + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[1] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[3] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[4] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[5] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[6] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[7] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[8] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[9] + *(float *)(param_5 + 0x1c);
      pfVar8 = pfVar8 + 0x10;
    } while (iVar9 != 0);
  }
  if (iVar10 < param_3) {
    iVar9 = param_3 - iVar10;
    pfVar8 = (float *)(iVar10 * 0x10 + 8 + local_1c);
    do {
      iVar9 = iVar9 + -1;
      *(float *)(param_5 + 0x10) = pfVar8[-2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-1] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = *pfVar8 + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[1] + *(float *)(param_5 + 0x1c);
      pfVar8 = pfVar8 + 4;
    } while (iVar9 != 0);
  }
  fVar2 = 1.0 / (float)param_3;
  *(float *)(param_5 + 0x10) = fVar2 * *(float *)(param_5 + 0x10);
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) * fVar2;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) * fVar2;
  *(float *)(param_5 + 0x1c) = fVar2 * *(float *)(param_5 + 0x1c);
  if (0 < param_3) {
    pfVar8 = (float *)(local_1c + 8);
    do {
      param_3 = param_3 + -1;
      fVar3 = pfVar8[-2] - *(float *)(param_5 + 0x10);
      fVar4 = pfVar8[-1] - *(float *)(param_5 + 0x14);
      fVar5 = *pfVar8 - *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x20) =
           (fVar4 * fVar4 + fVar5 * fVar5) * param_4 + *(float *)(param_5 + 0x20);
      *(float *)(param_5 + 0x34) =
           *(float *)(param_5 + 0x34) + param_4 * (fVar3 * fVar3 + fVar5 * fVar5);
      *(float *)(param_5 + 0x48) =
           (fVar3 * fVar3 + fVar4 * fVar4) * param_4 + *(float *)(param_5 + 0x48);
      fVar2 = fVar4 * fVar3 * param_4;
      *(float *)(param_5 + 0x30) = *(float *)(param_5 + 0x30) - fVar2;
      *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) - fVar2;
      fVar2 = param_4 * fVar5 * fVar3;
      *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) - fVar2;
      *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) - fVar2;
      fVar2 = fVar4 * fVar5 * param_4;
      *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x38) - fVar2;
      *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) - fVar2;
      pfVar8 = pfVar8 + 4;
    } while (param_3 != 0);
  }
  if (-1 < local_14) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_1c,iVar6 << 4,0x18);
  }
  return 0;
}

