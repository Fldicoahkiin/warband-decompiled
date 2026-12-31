// FUN_007354e0  Windows 0x7354e0

void __thiscall FUN_007354e0(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  float *unaff_EDI;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  local_40 = -*unaff_EDI;
  local_3c = -unaff_EDI[1];
  local_38 = -unaff_EDI[2];
  local_34 = -unaff_EDI[3];
  (**(code **)(*param_1 + 0x38))(&local_40,&local_30);
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  fStack_58 = fVar3 * unaff_ESI[2] + fVar2 * unaff_ESI[1] + fVar1 * *unaff_ESI;
  fStack_54 = fVar3 * unaff_ESI[6] + unaff_ESI[5] * fVar2 + unaff_ESI[4] * fVar1;
  fStack_50 = fVar2 * unaff_ESI[9] + unaff_ESI[8] * fVar1 + unaff_ESI[10] * fVar3;
  uStack_4c = 0;
  (**(code **)(*param_2 + 0x38))(&fStack_58,&fStack_28);
  fVar1 = unaff_EDI[2] *
          (local_38 -
          (fStack_28 * unaff_ESI[10] + local_30 * unaff_ESI[2] + fStack_2c * unaff_ESI[6] +
          unaff_ESI[0xe])) +
          unaff_EDI[1] *
          (local_3c -
          (unaff_ESI[9] * fStack_28 + local_30 * unaff_ESI[1] + unaff_ESI[5] * fStack_2c +
          unaff_ESI[0xd])) +
          *unaff_EDI *
          (local_40 -
          (fStack_2c * unaff_ESI[4] + local_30 * *unaff_ESI + fStack_28 * unaff_ESI[8] +
          unaff_ESI[0xc]));
  if (param_3[0xb] < fVar1) {
    param_3[8] = *unaff_EDI;
    param_3[9] = unaff_EDI[1];
    param_3[10] = unaff_EDI[2];
    param_3[0xb] = unaff_EDI[3];
    *param_3 = local_40;
    param_3[1] = local_3c;
    param_3[2] = local_38;
    param_3[3] = local_34;
    param_3[4] = local_30;
    param_3[5] = fStack_2c;
    param_3[6] = fStack_28;
    param_3[7] = fStack_24;
    param_3[0xb] = fVar1;
    return;
  }
  return;
}

