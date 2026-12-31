// FUN_00785cf0  Windows 0x785cf0

undefined4 FUN_00785cf0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar13;
  float10 fVar14;
  float local_30;
  float local_2c;
  
  pfVar12 = (float *)((uint)*(byte *)(unaff_EDI + 4) * 0x10 + param_3);
  pfVar11 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
  fVar8 = pfVar12[2] * pfVar11[1] - pfVar12[1] * pfVar11[2];
  fVar9 = pfVar11[2] * *pfVar12 - *pfVar11 * pfVar12[2];
  fVar10 = *pfVar11 * pfVar12[1] - pfVar11[1] * *pfVar12;
  if (fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 < 1.1920929e-07) {
    return 1;
  }
  fVar1 = *pfVar11;
  bVar7 = *(byte *)(unaff_EDI + 5);
  fVar2 = *pfVar12;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar11[2];
  fVar6 = pfVar12[2];
  fVar13 = (float10)FUN_00623ff0();
  fVar14 = (float10)FUN_007568b0((float)fVar13,fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2);
  fVar1 = (float)(fVar14 * (float10)*(float *)(&DAT_0084b980 + (uint)bVar7 * 4) +
                 (float10)*(float *)(&DAT_0084b978 + (uint)bVar7 * 4));
  fVar2 = *(float *)(&DAT_0084b984 + (uint)*(byte *)(unaff_EDI + 5) * -4);
  unaff_ESI[7] = *(float *)(param_1 + 0x40) * *(float *)(unaff_EDI + 0x10);
  fVar3 = 1.0 / (float)fVar13;
  *unaff_ESI = fVar2 * fVar3 * fVar8;
  unaff_ESI[1] = fVar9 * fVar3 * fVar2;
  unaff_ESI[2] = fVar2 * fVar3 * fVar10;
  unaff_ESI[3] = fVar2 * fVar3 * 0.0;
  unaff_ESI[6] = fVar1;
  unaff_ESI[4] = *(float *)(unaff_EDI + 8);
  unaff_ESI[5] = *(float *)(unaff_EDI + 0xc);
  bVar7 = *(byte *)(unaff_EDI + 6);
  if (bVar7 < 2) {
    return 0;
  }
  local_30 = *(float *)(*(int *)(param_1 + 0x4c) + (uint)bVar7);
  fVar10 = -*(float *)(*(int *)(param_1 + 0x4c) + 4);
  fVar1 = fVar1 - local_30;
  fVar9 = fVar10 - fVar1;
  fVar8 = *(float *)(param_1 + 0xc) * 0.5;
  if (local_30 * 0.05 <= fVar8) {
    local_2c = fVar8;
  }
  else {
    local_2c = local_30 * 0.05;
  }
  local_30 = local_30 - local_2c;
  fVar1 = local_2c + fVar1;
  fVar2 = local_2c + local_2c;
  local_2c = fVar1;
  if (((fVar2 + fVar8) * 0.5 < -fVar9) && (fVar10 != 0.0)) {
    local_30 = local_30 - fVar9;
    local_2c = fVar9 + fVar1;
  }
  if (local_30 <= 1.1920929e-07) {
    local_30 = 1.1920929e-07;
  }
  *(float *)((uint)bVar7 + *(int *)(param_1 + 0x4c)) = local_30;
  unaff_ESI[6] = local_2c;
  return 0;
}

