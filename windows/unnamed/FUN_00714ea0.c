// FUN_00714ea0  Windows 0x714ea0

void FUN_00714ea0(int param_1,int param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_006450c0(unaff_ESI,in_EAX);
  FUN_00709bd0(param_1,param_2,&local_50,&local_60);
  fVar3 = local_5c;
  fVar2 = local_60;
  *unaff_EDI = local_5c * unaff_ESI[4] + local_60 * *unaff_ESI + local_58 * unaff_ESI[8];
  unaff_EDI[1] = unaff_ESI[9] * local_58 + unaff_ESI[1] * local_60 + unaff_ESI[5] * local_5c;
  unaff_EDI[2] = unaff_ESI[10] * local_58 + unaff_ESI[2] * local_60 + unaff_ESI[6] * local_5c;
  unaff_EDI[3] = 0.0;
  if (*param_3 == 1) {
    local_60 = (float)param_3[8];
    local_5c = (float)param_3[9];
    fVar1 = (float)param_3[10];
  }
  else if (param_3[1] == 1) {
    local_60 = local_54 * local_60 + (float)param_3[0x28];
    local_5c = local_54 * local_5c + (float)param_3[0x29];
    fVar1 = local_54 * local_58 + (float)param_3[0x2a];
  }
  else {
    local_60 = (float)param_3[0x4c];
    local_5c = (float)param_3[0x4d];
    fVar1 = (float)param_3[0x4e];
  }
  local_20 = (local_60 - local_54 * fVar2) - local_20;
  local_1c = (local_5c - local_54 * fVar3) - local_1c;
  local_18 = (fVar1 - local_54 * local_58) - local_18;
  *param_4 = local_1c * local_4c + local_20 * local_50 + local_18 * local_48;
  param_4[1] = local_38 * local_18 + local_40 * local_20 + local_3c * local_1c;
  param_4[2] = local_30 * local_20 + local_2c * local_1c + local_28 * local_18;
  param_4[3] = 0.0;
  unaff_EDI[3] = (local_54 - *(float *)(param_1 + 0x10)) - *(float *)(param_2 + 0x10);
  return;
}

