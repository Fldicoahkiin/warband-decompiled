// FUN_007ae020  Windows 0x7ae020

void __thiscall
FUN_007ae020(float *param_1,int param_2,float *param_3,int param_4,undefined4 param_5,float *param_6
            )

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  
  fVar2 = in_EAX[1] * param_3[2] - in_EAX[2] * param_3[1];
  fVar3 = *param_3 * in_EAX[2] - *in_EAX * param_3[2];
  fVar4 = *in_EAX * param_3[1] - *param_3 * in_EAX[1];
  fVar5 = fVar4 * param_1[2] + fVar2 * *param_1 + fVar3 * param_1[1];
  if (1.1920929e-07 <= ABS(fVar5)) {
    fVar6 = param_1[6] * param_1[2] + *param_1 * param_1[4] + param_1[5] * param_1[1];
    fVar7 = in_EAX[6] * in_EAX[2] + *in_EAX * in_EAX[4] + in_EAX[5] * in_EAX[1];
    fVar8 = param_3[6] * param_3[2] + *param_3 * param_3[4] + param_3[5] * param_3[1];
    fVar5 = 1.0 / fVar5;
    fVar2 = fVar5 * (fVar7 * (param_1[2] * param_3[1] - param_1[1] * param_3[2]) + fVar6 * fVar2 +
                    fVar8 * (param_1[1] * in_EAX[2] - param_1[2] * in_EAX[1]));
    fVar3 = ((*in_EAX * param_1[2] - *param_1 * in_EAX[2]) * fVar8 +
            (*param_1 * param_3[2] - *param_3 * param_1[2]) * fVar7 + fVar6 * fVar3) * fVar5;
    fVar4 = (fVar8 * (*param_1 * in_EAX[1] - *in_EAX * param_1[1]) +
            fVar6 * fVar4 + (param_1[1] * *param_3 - *param_1 * param_3[1]) * fVar7) * fVar5;
    iVar1 = *(int *)(param_2 + 0x38);
    if ((ABS(fVar4) <= *(float *)(iVar1 + 0x28) && ABS(fVar3) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar2) <= *(float *)(iVar1 + 0x20)) {
      *param_6 = fVar2;
      param_6[1] = fVar3;
      param_6[2] = fVar4;
      param_6[3] = fVar5 * 0.0;
      return;
    }
  }
  if (param_4 != 0) {
    FUN_007ad420(param_2);
    param_1 = *(float **)(param_2 + 4);
    in_EAX = *(float **)(param_2 + 0x10);
    param_3 = *(float **)(param_2 + 0x1c);
  }
  *(undefined4 *)
   (((int)param_1 - *(int *)(*(int *)(param_2 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_2 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)in_EAX - *(int *)(*(int *)(param_2 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_2 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)param_3 - *(int *)(*(int *)(param_2 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_2 + 0x3c) + 0x24)) = 1;
  iVar1 = *(int *)(param_2 + 0x30);
  FUN_007ada50(param_2,param_1,in_EAX,param_5);
  if (iVar1 == *(int *)(param_2 + 0x30)) {
    FUN_007ada50(param_2,param_1,param_3,param_6);
  }
  if (iVar1 == *(int *)(param_2 + 0x30)) {
    FUN_007ada50(param_2,in_EAX,param_3,param_6);
    return;
  }
  return;
}

