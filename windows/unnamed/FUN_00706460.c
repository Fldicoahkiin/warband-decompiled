// FUN_00706460  Windows 0x706460

void FUN_00706460(float *param_1,float *param_2,undefined4 *param_3)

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
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar10;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_70 = param_1[4] - *param_1;
  local_6c = param_1[5] - param_1[1];
  local_68 = param_1[6] - param_1[2];
  local_64 = param_1[7] - param_1[3];
  local_60 = unaff_EDI[4] - *unaff_EDI;
  local_5c = unaff_EDI[5] - unaff_EDI[1];
  local_58 = unaff_EDI[6] - unaff_EDI[2];
  local_54 = unaff_EDI[7] - unaff_EDI[3];
  FUN_0075b930(param_1,&local_70);
  fVar2 = local_6c * local_58 - local_68 * local_5c;
  *unaff_ESI = fVar2;
  fVar1 = local_60 * local_68 - local_58 * local_70;
  unaff_ESI[1] = fVar1;
  fVar3 = local_5c * local_70 - local_60 * local_6c;
  unaff_ESI[2] = fVar3;
  unaff_ESI[3] = 0.0;
  local_70 = local_70 * local_70;
  local_6c = local_6c * local_6c;
  local_68 = local_68 * local_68;
  local_60 = local_60 * local_60;
  local_5c = local_5c * local_5c;
  local_58 = local_58 * local_58;
  local_50 = local_60 + local_70;
  local_4c = local_5c + local_6c;
  local_48 = local_58 + local_68;
  fVar4 = local_4c + local_50 + local_48;
  if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * 0.001 <= fVar4 * fVar4) {
    *unaff_ESI = *param_2;
    unaff_ESI[1] = param_2[1];
    unaff_ESI[2] = param_2[2];
    fVar1 = param_2[3];
  }
  else {
    if (param_2[2] * fVar3 + fVar2 * *param_2 + param_2[1] * fVar1 < 0.0) {
      *unaff_ESI = -fVar2;
      unaff_ESI[1] = -fVar1;
      unaff_ESI[2] = -fVar3;
      unaff_ESI[3] = -0.0;
    }
    if (unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] == 0.0)
    {
      fVar1 = 0.0;
    }
    else {
      fVar10 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar10;
    }
    *unaff_ESI = fVar1 * *unaff_ESI;
    unaff_ESI[1] = unaff_ESI[1] * fVar1;
    unaff_ESI[2] = unaff_ESI[2] * fVar1;
    fVar1 = fVar1 * unaff_ESI[3];
  }
  unaff_ESI[3] = fVar1;
  fVar1 = *param_1;
  fVar2 = *unaff_EDI;
  fVar3 = param_1[1];
  fVar4 = unaff_EDI[1];
  fVar5 = param_1[2];
  fVar6 = unaff_EDI[2];
  fVar7 = unaff_ESI[1];
  fVar8 = *unaff_ESI;
  fVar9 = unaff_ESI[2];
  *param_3 = local_40;
  param_3[1] = local_3c;
  param_3[2] = local_38;
  param_3[3] = local_34;
  unaff_ESI[3] = fVar9 * (fVar5 - fVar6) + (fVar1 - fVar2) * fVar8 + fVar7 * (fVar3 - fVar4);
  return;
}

