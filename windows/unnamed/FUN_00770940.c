// FUN_00770940  Windows 0x770940

void __thiscall FUN_00770940(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *pfVar5;
  float *unaff_EDI;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  local_30 = 1.3611281e+38;
  local_2c = 1.3611281e+38;
  local_28 = 1.3611281e+38;
  param_2 = param_2 / 3;
  local_40 = -1.3611281e+38;
  local_3c = -1.3611281e+38;
  local_38 = -1.3611281e+38;
  if (0 < param_2) {
    do {
      fVar1 = *in_EAX;
      fVar2 = in_EAX[1];
      fVar3 = in_EAX[2];
      pfVar5 = (float *)((int)in_EAX + param_3);
      fVar4 = fVar3 * param_1[2] + fVar2 * param_1[1] + fVar1 * *param_1;
      if (fVar4 < local_30) {
        local_30 = fVar4;
      }
      if (local_40 < fVar4) {
        local_40 = fVar4;
      }
      fVar4 = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
      if (fVar4 < local_2c) {
        local_2c = fVar4;
      }
      if (local_3c < fVar4) {
        local_3c = fVar4;
      }
      fVar1 = fVar2 * param_1[9] + param_1[8] * fVar1 + param_1[10] * fVar3;
      if (fVar1 < local_28) {
        local_28 = fVar1;
      }
      if (local_38 < fVar1) {
        local_38 = fVar1;
      }
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      pfVar5 = (float *)((int)pfVar5 + param_3);
      fVar4 = fVar3 * param_1[2] + fVar2 * param_1[1] + fVar1 * *param_1;
      if (fVar4 < local_30) {
        local_30 = fVar4;
      }
      if (local_40 < fVar4) {
        local_40 = fVar4;
      }
      fVar4 = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
      if (fVar4 < local_2c) {
        local_2c = fVar4;
      }
      if (local_3c < fVar4) {
        local_3c = fVar4;
      }
      fVar1 = fVar2 * param_1[9] + param_1[8] * fVar1 + param_1[10] * fVar3;
      if (fVar1 < local_28) {
        local_28 = fVar1;
      }
      if (local_38 < fVar1) {
        local_38 = fVar1;
      }
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      in_EAX = (float *)((int)pfVar5 + param_3);
      fVar4 = fVar3 * param_1[2] + fVar2 * param_1[1] + fVar1 * *param_1;
      if (fVar4 < local_30) {
        local_30 = fVar4;
      }
      if (local_40 < fVar4) {
        local_40 = fVar4;
      }
      fVar4 = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
      if (fVar4 < local_2c) {
        local_2c = fVar4;
      }
      if (local_3c < fVar4) {
        local_3c = fVar4;
      }
      fVar1 = fVar2 * param_1[9] + param_1[8] * fVar1 + param_1[10] * fVar3;
      if (fVar1 < local_28) {
        local_28 = fVar1;
      }
      if (local_38 < fVar1) {
        local_38 = fVar1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  fVar1 = (local_30 + local_40) * 0.5;
  fVar2 = (local_2c + local_3c) * 0.5;
  fVar3 = (local_28 + local_38) * 0.5;
  *param_4 = (local_40 - local_30) * 0.5;
  param_4[1] = (local_3c - local_2c) * 0.5;
  param_4[2] = (local_38 - local_28) * 0.5;
  param_4[3] = -1.3611281e+38;
  *unaff_EDI = fVar1 * *param_1;
  unaff_EDI[1] = param_1[1] * fVar1;
  unaff_EDI[2] = param_1[2] * fVar1;
  unaff_EDI[3] = fVar1 * param_1[3];
  *unaff_EDI = *unaff_EDI + fVar2 * param_1[4];
  unaff_EDI[1] = param_1[5] * fVar2 + unaff_EDI[1];
  unaff_EDI[2] = param_1[6] * fVar2 + unaff_EDI[2];
  unaff_EDI[3] = fVar2 * param_1[7] + unaff_EDI[3];
  *unaff_EDI = *unaff_EDI + fVar3 * param_1[8];
  unaff_EDI[1] = param_1[9] * fVar3 + unaff_EDI[1];
  unaff_EDI[2] = param_1[10] * fVar3 + unaff_EDI[2];
  unaff_EDI[3] = fVar3 * param_1[0xb] + unaff_EDI[3];
  return;
}

