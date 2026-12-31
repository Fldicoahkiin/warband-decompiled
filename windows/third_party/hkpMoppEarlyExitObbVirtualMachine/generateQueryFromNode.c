// hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode(hkVector4f const&, hkTransformf const&, float const&, hkpMoppEarlyExitObbVirtualMachineQuery&)  Windows 0x72f810

void __thiscall FUN_0072f810(int param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float10 fVar10;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *param_4;
  fVar7 = fVar4 + ABS(fVar2 * param_3[4]) + ABS(fVar1 * *param_3) + ABS(fVar3 * param_3[8]);
  fVar8 = ABS(param_3[5] * fVar2) + ABS(param_3[1] * fVar1) + ABS(param_3[9] * fVar3) + fVar4;
  fVar4 = fVar4 + ABS(fVar2 * param_3[6]) + ABS(fVar1 * param_3[2]) + ABS(fVar3 * param_3[10]);
  fVar1 = param_3[0xc];
  fVar2 = param_3[0xd];
  fVar3 = param_3[0xe];
  fVar5 = param_3[0xd];
  fVar6 = param_3[0xe];
  *(int *)(param_1 + 0x20) =
       (int)ROUND(((-fVar7 + param_3[0xc]) - *(float *)(*(int *)(param_1 + 0x44) + 0x10)) *
                  *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + -1;
  *(int *)(param_1 + 0x10) =
       (int)ROUND(((fVar1 + fVar7) - *(float *)(*(int *)(param_1 + 0x44) + 0x10)) *
                  *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + 1;
  *(int *)(param_1 + 0x24) =
       (int)ROUND(((fVar5 + -fVar8) - *(float *)(*(int *)(param_1 + 0x44) + 0x14)) *
                  *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + -1;
  *(int *)(param_1 + 0x14) =
       (int)ROUND(((fVar8 + fVar2) - *(float *)(*(int *)(param_1 + 0x44) + 0x14)) *
                  *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + 1;
  *(int *)(param_1 + 0x28) =
       (int)ROUND(((fVar6 + -fVar4) - *(float *)(*(int *)(param_1 + 0x44) + 0x18)) *
                  *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + -1;
  fVar1 = *(float *)(*(int *)(param_1 + 0x44) + 0x18);
  fVar2 = *(float *)(*(int *)(param_1 + 0x44) + 0x1c);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x20) >> 1;
  iVar9 = (int)ROUND(((fVar4 + fVar3) - fVar1) * fVar2) + 1;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x14) >> 1;
  *(int *)(param_1 + 0x18) = iVar9;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + iVar9 >> 1;
  fVar10 = (float10)FUN_00623ff0();
  *(int *)(param_1 + 0x3c) =
       (int)ROUND(((float)fVar10 + *param_4) * *(float *)(*(int *)(param_1 + 0x44) + 0x1c)) + 1;
  param_5[4] = (int)*(short *)(param_1 + 0x22);
  *param_5 = *(short *)(param_1 + 0x12) + 1;
  param_5[5] = (int)*(short *)(param_1 + 0x26);
  param_5[1] = *(short *)(param_1 + 0x16) + 1;
  param_5[6] = (int)*(short *)(param_1 + 0x2a);
  param_5[2] = *(short *)(param_1 + 0x1a) + 1;
  param_5[8] = (int)*(short *)(param_1 + 0x32);
  param_5[9] = (int)*(short *)(param_1 + 0x36);
  param_5[10] = (int)*(short *)(param_1 + 0x3a);
  param_5[0xb] = *(short *)(param_1 + 0x3e) + 1;
  param_5[0xc] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x10] = 0;
  param_5[0x11] = 0;
  return;
}

