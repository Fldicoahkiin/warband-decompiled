// FUN_00785710  Windows 0x785710

undefined4 __fastcall FUN_00785710(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  
  if (*(char *)(unaff_EDI + 2) == '\0') {
    return 1;
  }
  uVar10 = (uint)*(byte *)(unaff_EDI + 3);
  uVar12 = (uint)(byte)(&DAT_0084b961)[uVar10];
  uVar13 = (uint)(byte)(&DAT_0084b962)[uVar10];
  iVar11 = uVar10 * 0x10;
  unaff_ESI[7] = *(float *)(param_3 + 0x40) * *(float *)(unaff_EDI + 0xc);
  *unaff_ESI = *(undefined4 *)(iVar11 + param_1);
  unaff_ESI[1] = *(undefined4 *)(iVar11 + 4 + param_1);
  unaff_ESI[2] = *(undefined4 *)(iVar11 + 8 + param_1);
  unaff_ESI[3] = *(undefined4 *)(iVar11 + 0xc + param_1);
  fVar1 = *(float *)(uVar12 + param_1);
  fVar2 = *(float *)(uVar12 + 4 + param_1);
  fVar3 = *(float *)(uVar12 + 8 + param_1);
  fVar4 = *(float *)(uVar13 + param_2);
  fVar5 = *(float *)(uVar13 + 4 + param_2);
  fVar6 = *(float *)(uVar13 + 8 + param_2);
  fVar7 = *(float *)(iVar11 + param_2);
  fVar8 = *(float *)(iVar11 + 4 + param_2);
  fVar9 = *(float *)(iVar11 + 8 + param_2);
  unaff_ESI[4] = *(undefined4 *)(unaff_EDI + 4);
  unaff_ESI[5] = *(undefined4 *)(unaff_EDI + 8);
  fVar14 = (float10)FUN_007568b0(fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4,
                                 (fVar4 * fVar8 - fVar5 * fVar7) * fVar3 +
                                 fVar2 * (fVar7 * fVar6 - fVar4 * fVar9) +
                                 fVar1 * (fVar5 * fVar9 - fVar6 * fVar8));
  fVar1 = (float)fVar14;
  unaff_ESI[6] = fVar1;
  fVar2 = *(float *)(*(int *)(param_3 + 0x4c) + 4) * -1.0;
  while (3.1415927 < fVar2 - fVar1) {
    unaff_ESI[6] = (float)unaff_ESI[6] + 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  fVar1 = (float)unaff_ESI[6];
  while (3.1415927 < fVar1 - fVar2) {
    unaff_ESI[6] = (float)unaff_ESI[6] - 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  return 0;
}

