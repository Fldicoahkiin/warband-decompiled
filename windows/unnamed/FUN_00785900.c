// FUN_00785900  Windows 0x785900

undefined4 FUN_00785900(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *unaff_EDI;
  float10 fVar15;
  float local_60;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar12 = (float *)((uint)*(byte *)(param_1 + 3) * 0x10 + param_3);
  *unaff_EDI = *pfVar12;
  unaff_EDI[1] = pfVar12[1];
  unaff_EDI[2] = pfVar12[2];
  unaff_EDI[3] = pfVar12[3];
  unaff_EDI[4] = *(float *)(param_1 + 8);
  unaff_EDI[5] = *(float *)(param_1 + 0xc);
  iVar14 = (uint)*(byte *)(param_1 + 3) * 0x10;
  pfVar12 = (float *)(iVar14 + 4 + param_4);
  fVar3 = *(float *)(iVar14 + param_3);
  iVar13 = (uint)*(byte *)(param_1 + 4) * 0x10;
  fVar4 = *(float *)(iVar14 + param_4);
  fVar5 = *(float *)(iVar14 + 4 + param_3);
  fVar6 = *pfVar12;
  pfVar1 = (float *)(iVar14 + 8 + param_4);
  pfVar2 = (float *)(iVar14 + 0xc + param_4);
  fVar7 = *(float *)(iVar14 + 8 + param_3);
  fVar8 = *pfVar1;
  fVar9 = *(float *)(iVar14 + 0xc + param_3);
  fVar10 = *pfVar2;
  fVar15 = (float10)FUN_00623ff0();
  fVar11 = (float)fVar15;
  if (fVar11 <= 1e-16) {
    local_60 = 0.0;
    local_50 = *(float *)(iVar14 + param_4);
    local_4c = *pfVar12;
    local_48 = *pfVar1;
    fVar11 = *pfVar2;
  }
  else {
    local_60 = fVar11 * 0.5;
    fVar11 = 1.0 / fVar11;
    local_50 = fVar11 * (fVar3 + fVar4);
    local_4c = fVar11 * (fVar5 + fVar6);
    local_48 = (fVar7 + fVar8) * fVar11;
    fVar11 = fVar11 * (fVar9 + fVar10);
  }
  fVar5 = local_4c * *(float *)(iVar13 + 8 + param_4) - local_48 * *(float *)(iVar13 + 4 + param_4);
  fVar4 = *(float *)(iVar13 + param_4) * local_48 - local_50 * *(float *)(iVar13 + 8 + param_4);
  pfVar12 = (float *)(iVar13 + 4 + param_3);
  pfVar1 = (float *)(iVar13 + 8 + param_3);
  fVar3 = *(float *)(iVar13 + 4 + param_4) * local_50 - *(float *)(iVar13 + param_4) * local_4c;
  fVar15 = (float10)FUN_007568b0(fVar4 * *pfVar12 + *(float *)(iVar13 + param_3) * fVar5 +
                                 *pfVar1 * fVar3,
                                 *pfVar1 * (fVar5 * local_4c - fVar4 * local_50) +
                                 *pfVar12 * (fVar3 * local_50 - fVar5 * local_48) +
                                 *(float *)(iVar13 + param_3) *
                                 (fVar4 * local_48 - fVar3 * local_4c));
  unaff_EDI[6] = (float)fVar15;
  *unaff_EDI = local_50;
  unaff_EDI[1] = local_4c;
  unaff_EDI[2] = local_48;
  unaff_EDI[3] = fVar11;
  unaff_EDI[7] = local_60 * local_60 * *(float *)(param_2 + 0x40) * *(float *)(param_1 + 0x10);
  return 0;
}

