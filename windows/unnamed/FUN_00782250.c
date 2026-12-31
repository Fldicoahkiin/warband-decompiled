// FUN_00782250  Windows 0x782250

void __thiscall FUN_00782250(float *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  int unaff_EDI;
  
  fVar1 = *(float *)(unaff_EDI + 0x20);
  iVar2 = *(int *)(unaff_EDI + 0x30);
  iVar3 = *(int *)(unaff_EDI + 0x34);
  *in_EAX = param_1[8];
  in_EAX[1] = param_1[9];
  in_EAX[2] = param_1[10];
  in_EAX[3] = param_1[0xb];
  fVar4 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar5 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar6 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar7 = *param_1 - *(float *)(iVar3 + 0x40);
  fVar8 = param_1[1] - *(float *)(iVar3 + 0x44);
  fVar9 = param_1[2] - *(float *)(iVar3 + 0x48);
  fVar10 = fVar5 * param_1[10] - fVar6 * param_1[9];
  fVar6 = param_1[8] * fVar6 - fVar4 * param_1[10];
  fVar4 = param_1[9] * fVar4 - fVar5 * param_1[8];
  fVar5 = fVar9 * param_1[9] - fVar8 * param_1[10];
  fVar9 = fVar7 * param_1[10] - param_1[8] * fVar9;
  fVar7 = param_1[8] * fVar8 - fVar7 * param_1[9];
  in_EAX[4] = fVar6 * *(float *)(iVar2 + 0x60) + fVar10 * *(float *)(iVar2 + 0x50) +
              fVar4 * *(float *)(iVar2 + 0x70);
  in_EAX[5] = *(float *)(iVar2 + 0x74) * fVar4 +
              *(float *)(iVar2 + 100) * fVar6 + *(float *)(iVar2 + 0x54) * fVar10;
  in_EAX[6] = *(float *)(iVar2 + 0x58) * fVar10 + *(float *)(iVar2 + 0x68) * fVar6 +
              *(float *)(iVar2 + 0x78) * fVar4;
  in_EAX[7] = 0.0;
  in_EAX[8] = fVar9 * *(float *)(iVar3 + 0x60) + fVar5 * *(float *)(iVar3 + 0x50) +
              fVar7 * *(float *)(iVar3 + 0x70);
  in_EAX[9] = *(float *)(iVar3 + 0x74) * fVar7 +
              *(float *)(iVar3 + 0x54) * fVar5 + *(float *)(iVar3 + 100) * fVar9;
  in_EAX[10] = fVar7 * *(float *)(iVar3 + 0x78) +
               *(float *)(iVar3 + 0x68) * fVar9 + *(float *)(iVar3 + 0x58) * fVar5;
  in_EAX[0xb] = 0.0;
  fVar4 = *(float *)(iVar3 + 0x34) * in_EAX[9] * in_EAX[9] +
          *(float *)(iVar2 + 0x34) * in_EAX[5] * in_EAX[5] +
          *(float *)(iVar3 + 0x30) * in_EAX[8] * in_EAX[8] +
          *(float *)(iVar2 + 0x30) * in_EAX[4] * in_EAX[4] +
          *(float *)(iVar3 + 0x38) * in_EAX[10] * in_EAX[10] +
          *(float *)(iVar2 + 0x38) * in_EAX[6] * in_EAX[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  in_EAX[0xb] = fVar4;
  in_EAX[7] = fVar1 / fVar4;
  in_EAX[3] = *(float *)(unaff_EDI + 0x1c) * param_2;
  return;
}

