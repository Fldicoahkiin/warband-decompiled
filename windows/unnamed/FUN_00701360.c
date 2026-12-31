// FUN_00701360  Windows 0x701360

undefined4 FUN_00701360(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  int in_EAX;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *unaff_EDI;
  
  bVar7 = *(byte *)(in_EAX + 5);
  pfVar11 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  bVar8 = *(byte *)(in_EAX + 6);
  *unaff_EDI = *pfVar11;
  pfVar12 = (float *)((uint)bVar7 + param_1);
  unaff_EDI[1] = pfVar11[1];
  pfVar13 = (float *)((uint)bVar8 + param_1);
  unaff_EDI[2] = pfVar11[2];
  unaff_EDI[3] = pfVar11[3];
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar1 = *pfVar13 - *pfVar12;
  fVar2 = pfVar13[1] - pfVar12[1];
  fVar3 = pfVar13[2] - pfVar12[2];
  fVar9 = (*pfVar13 - *pfVar11) * fVar1 + fVar2 * (pfVar13[1] - pfVar11[1]) +
          fVar3 * (pfVar13[2] - pfVar11[2]);
  fVar4 = (pfVar11[2] - pfVar12[2]) * fVar3 +
          (*pfVar11 - *pfVar12) * fVar1 + (pfVar11[1] - pfVar12[1]) * fVar2;
  if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) &&
     (0.0 <= fVar4 && 0.0 <= fVar9)) {
    fVar9 = fVar9 / (fVar4 + fVar9);
    fVar10 = 1.0 - fVar9;
    fVar1 = pfVar12[1];
    fVar2 = pfVar13[1];
    fVar3 = pfVar12[2];
    fVar4 = pfVar13[2];
    fVar5 = pfVar12[3];
    fVar6 = pfVar13[3];
    unaff_EDI[4] = *pfVar11 - (*pfVar13 * fVar9 + fVar10 * *pfVar12);
    unaff_EDI[5] = pfVar11[1] - (fVar2 * fVar9 + fVar1 * fVar10);
    unaff_EDI[6] = pfVar11[2] - (fVar4 * fVar9 + fVar3 * fVar10);
    unaff_EDI[7] = pfVar11[3] - (fVar10 * fVar5 + fVar6 * fVar9);
    return 0;
  }
  return 1;
}

