// FUN_006e8f60  Windows 0x6e8f60

void __thiscall FUN_006e8f60(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  uVar5 = param_4 & 8;
  fVar3 = *param_2 * *param_1 + *in_EAX * *unaff_ESI;
  fVar4 = param_2[1] * param_1[1] + unaff_ESI[1] * in_EAX[1];
  fVar1 = param_2[2] * param_1[2] + unaff_ESI[2] * in_EAX[2];
  fVar2 = param_2[3] * param_1[3] + unaff_ESI[3] * in_EAX[3];
  if (uVar5 == 0) {
    local_44 = *param_3;
  }
  else {
    local_44 = fVar3;
  }
  *param_3 = local_44;
  uVar6 = param_4 & 4;
  if (uVar6 == 0) {
    local_44 = param_3[1];
  }
  else {
    local_44 = fVar4;
  }
  param_3[1] = local_44;
  uVar7 = param_4 & 2;
  if (uVar7 == 0) {
    local_44 = param_3[2];
  }
  else {
    local_44 = fVar1;
  }
  param_3[2] = local_44;
  param_4 = param_4 & 1;
  if (param_4 == 0) {
    local_44 = param_3[3];
  }
  else {
    local_44 = fVar2;
  }
  param_3[3] = local_44;
  uVar8 = param_5 & 8;
  if (uVar8 == 0) {
    fVar3 = *unaff_EDI;
  }
  uVar9 = param_5 & 4;
  *unaff_EDI = fVar3;
  if (uVar9 == 0) {
    fVar4 = unaff_EDI[1];
  }
  uVar10 = param_5 & 2;
  unaff_EDI[1] = fVar4;
  if (uVar10 == 0) {
    fVar1 = unaff_EDI[2];
  }
  param_5 = param_5 & 1;
  unaff_EDI[2] = fVar1;
  if (param_5 == 0) {
    fVar2 = unaff_EDI[3];
  }
  unaff_EDI[3] = fVar2;
  fVar3 = *param_1 * param_2[4] + unaff_ESI[4] * *in_EAX;
  fVar4 = param_2[5] * param_1[1] + unaff_ESI[5] * in_EAX[1];
  fVar1 = param_2[6] * param_1[2] + unaff_ESI[6] * in_EAX[2];
  fVar2 = param_2[7] * param_1[3] + unaff_ESI[7] * in_EAX[3];
  if (uVar5 == 0) {
    local_44 = param_3[4];
  }
  else {
    local_44 = fVar3;
  }
  param_3[4] = local_44;
  if (uVar6 == 0) {
    local_44 = param_3[5];
  }
  else {
    local_44 = fVar4;
  }
  param_3[5] = local_44;
  if (uVar7 == 0) {
    local_44 = param_3[6];
  }
  else {
    local_44 = fVar1;
  }
  param_3[6] = local_44;
  if (param_4 == 0) {
    local_44 = param_3[7];
  }
  else {
    local_44 = fVar2;
  }
  param_3[7] = local_44;
  if (uVar8 == 0) {
    fVar3 = unaff_EDI[4];
  }
  unaff_EDI[4] = fVar3;
  if (uVar9 == 0) {
    fVar4 = unaff_EDI[5];
  }
  unaff_EDI[5] = fVar4;
  if (uVar10 == 0) {
    fVar1 = unaff_EDI[6];
  }
  unaff_EDI[6] = fVar1;
  if (param_5 == 0) {
    fVar2 = unaff_EDI[7];
  }
  unaff_EDI[7] = fVar2;
  fVar3 = *param_1 * param_2[8] + unaff_ESI[8] * *in_EAX;
  fVar4 = param_2[9] * param_1[1] + unaff_ESI[9] * in_EAX[1];
  fVar1 = param_2[10] * param_1[2] + unaff_ESI[10] * in_EAX[2];
  fVar2 = param_2[0xb] * param_1[3] + unaff_ESI[0xb] * in_EAX[3];
  if (uVar5 == 0) {
    local_40 = param_3[8];
  }
  else {
    local_40 = fVar3;
  }
  param_3[8] = local_40;
  if (uVar6 == 0) {
    local_3c = param_3[9];
  }
  else {
    local_3c = fVar4;
  }
  param_3[9] = local_3c;
  if (uVar7 == 0) {
    local_38 = param_3[10];
  }
  else {
    local_38 = fVar1;
  }
  param_3[10] = local_38;
  if (param_4 == 0) {
    local_34 = param_3[0xb];
  }
  else {
    local_34 = fVar2;
  }
  param_3[0xb] = local_34;
  if (uVar8 == 0) {
    fVar3 = unaff_EDI[8];
  }
  unaff_EDI[8] = fVar3;
  if (uVar9 == 0) {
    fVar4 = unaff_EDI[9];
  }
  unaff_EDI[9] = fVar4;
  if (uVar10 == 0) {
    fVar1 = unaff_EDI[10];
  }
  unaff_EDI[10] = fVar1;
  if (param_5 == 0) {
    fVar2 = unaff_EDI[0xb];
  }
  unaff_EDI[0xb] = fVar2;
  return;
}

