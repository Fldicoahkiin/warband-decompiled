// FUN_00784c60  Windows 0x784c60

void __fastcall FUN_00784c60(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  float *unaff_ESI;
  
  iVar4 = *(int *)(param_2 + 0x34);
  fVar6 = -*unaff_ESI;
  iVar5 = *(int *)(param_2 + 0x30);
  fVar7 = -unaff_ESI[1];
  fVar8 = -unaff_ESI[2];
  fVar1 = *unaff_ESI;
  fVar2 = unaff_ESI[1];
  fVar3 = unaff_ESI[2];
  *in_EAX = fVar2 * *(float *)(iVar5 + 0x60) + fVar1 * *(float *)(iVar5 + 0x50) +
            fVar3 * *(float *)(iVar5 + 0x70);
  in_EAX[1] = *(float *)(iVar5 + 0x74) * fVar3 +
              *(float *)(iVar5 + 0x54) * fVar1 + *(float *)(iVar5 + 100) * fVar2;
  in_EAX[2] = fVar3 * *(float *)(iVar5 + 0x78) +
              *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
  in_EAX[3] = 0.0;
  in_EAX[4] = fVar7 * *(float *)(iVar4 + 0x60) + fVar6 * *(float *)(iVar4 + 0x50) +
              fVar8 * *(float *)(iVar4 + 0x70);
  in_EAX[5] = *(float *)(iVar4 + 0x74) * fVar8 +
              *(float *)(iVar4 + 100) * fVar7 + *(float *)(iVar4 + 0x54) * fVar6;
  in_EAX[6] = *(float *)(iVar4 + 0x58) * fVar6 + *(float *)(iVar4 + 0x68) * fVar7 +
              *(float *)(iVar4 + 0x78) * fVar8;
  in_EAX[7] = 0.0;
  fVar1 = 1.0 / (*(float *)(iVar4 + 0x30) * in_EAX[4] * in_EAX[4] +
                 *(float *)(iVar5 + 0x30) * *in_EAX * *in_EAX +
                 *(float *)(iVar4 + 0x34) * in_EAX[5] * in_EAX[5] +
                 *(float *)(iVar5 + 0x34) * in_EAX[1] * in_EAX[1] +
                 *(float *)(iVar5 + 0x38) * in_EAX[2] * in_EAX[2] +
                 *(float *)(iVar4 + 0x38) * in_EAX[6] * in_EAX[6] + 1.1920929e-07);
  in_EAX[3] = fVar1;
  *param_3 = fVar1;
  return;
}

