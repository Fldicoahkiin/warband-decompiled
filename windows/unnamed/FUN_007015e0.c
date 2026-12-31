// FUN_007015e0  Windows 0x7015e0

undefined4 FUN_007015e0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *unaff_EDI;
  
  bVar1 = *(byte *)(in_EAX + 4);
  bVar2 = *(byte *)(in_EAX + 5);
  bVar3 = *(byte *)(in_EAX + 6);
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  pfVar10 = (float *)((uint)bVar2 + param_1);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  pfVar9 = (float *)((uint)bVar1 + param_1);
  pfVar11 = (float *)((uint)bVar3 + param_1);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar4 = *pfVar10 - *pfVar9;
  fVar5 = pfVar10[1] - pfVar9[1];
  fVar6 = pfVar10[2] - pfVar9[2];
  fVar7 = (*pfVar10 - *pfVar11) * fVar4 + fVar5 * (pfVar10[1] - pfVar11[1]) +
          fVar6 * (pfVar10[2] - pfVar11[2]);
  fVar8 = (pfVar11[2] - pfVar9[2]) * fVar6 +
          (*pfVar11 - *pfVar9) * fVar4 + (pfVar11[1] - pfVar9[1]) * fVar5;
  if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) &&
     (0.0 <= fVar8 && 0.0 <= fVar7)) {
    fVar7 = fVar7 / (fVar8 + fVar7);
    fVar4 = 1.0 - fVar7;
    *unaff_EDI = *pfVar9 * fVar7 + fVar4 * *pfVar10;
    unaff_EDI[1] = pfVar9[1] * fVar7 + pfVar10[1] * fVar4;
    unaff_EDI[2] = pfVar9[2] * fVar7 + pfVar10[2] * fVar4;
    unaff_EDI[3] = fVar4 * pfVar10[3] + pfVar9[3] * fVar7;
    unaff_EDI[4] = *unaff_EDI - *pfVar11;
    unaff_EDI[5] = unaff_EDI[1] - pfVar11[1];
    unaff_EDI[6] = unaff_EDI[2] - pfVar11[2];
    unaff_EDI[7] = unaff_EDI[3] - pfVar11[3];
    return 0;
  }
  return 1;
}

