// FUN_00706ed0  Windows 0x706ed0

void __fastcall FUN_00706ed0(float *param_1,float *param_2,int *param_3,int param_4)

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
  float fVar10;
  float fVar11;
  int iVar12;
  float *unaff_ESI;
  int iVar13;
  float10 fVar14;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = param_1[4] - *param_2;
  fVar5 = param_1[5] - param_2[1];
  fVar6 = param_1[6] - param_2[2];
  fVar7 = *param_1 - *param_2;
  fVar8 = param_1[1] - param_2[1];
  fVar9 = param_1[2] - param_2[2];
  if (0.0 <= fVar6 * fVar3 + fVar4 * fVar1 + fVar2 * fVar5) {
    iVar13 = 0;
  }
  else {
    iVar13 = 8;
  }
  if (0.0 <= fVar2 * fVar8 + fVar1 * fVar7 + fVar3 * fVar9) {
    iVar12 = 0;
  }
  else {
    iVar12 = 8;
  }
  if (iVar13 != iVar12) {
    fVar14 = (float10)FUN_00623ff0();
    fVar10 = 1.0 / (float)fVar14;
    fVar1 = fVar10 * fVar1;
    fVar2 = fVar2 * fVar10;
    fVar10 = fVar10 * fVar3;
    fVar11 = fVar5 * fVar9 - fVar6 * fVar8;
    fVar3 = fVar7 * fVar6 - fVar4 * fVar9;
    fVar4 = fVar8 * fVar4 - fVar5 * fVar7;
    if (param_4 == 8) {
      *unaff_ESI = fVar2 * fVar4 - fVar10 * fVar3;
      unaff_ESI[1] = fVar11 * fVar10 - fVar1 * fVar4;
      unaff_ESI[2] = fVar3 * fVar1 - fVar2 * fVar11;
      unaff_ESI[3] = 0.0;
      return;
    }
    *unaff_ESI = fVar10 * fVar3 - fVar2 * fVar4;
    unaff_ESI[1] = fVar1 * fVar4 - fVar11 * fVar10;
    unaff_ESI[2] = fVar11 * fVar2 - fVar1 * fVar3;
    unaff_ESI[3] = 0.0;
    return;
  }
  if (iVar13 != 0) {
    *param_1 = param_1[4];
    param_1[1] = param_1[5];
    param_1[2] = param_1[6];
    param_1[3] = param_1[7];
    param_1[0x10] = param_1[0x14];
    param_1[0x11] = param_1[0x15];
    param_1[0x12] = param_1[0x16];
    param_1[0x13] = param_1[0x17];
  }
  *param_3 = *param_3 + -1;
  if (param_4 == 8) {
    *unaff_ESI = *param_2 - *param_1;
    unaff_ESI[1] = param_2[1] - param_1[1];
    unaff_ESI[2] = param_2[2] - param_1[2];
    unaff_ESI[3] = param_2[3] - param_1[3];
    return;
  }
  *unaff_ESI = *param_1 - *param_2;
  unaff_ESI[1] = param_1[1] - param_2[1];
  unaff_ESI[2] = param_1[2] - param_2[2];
  unaff_ESI[3] = param_1[3] - param_2[3];
  return;
}

