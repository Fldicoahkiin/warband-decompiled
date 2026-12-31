// FUN_00783c80  Windows 0x783c80

void __fastcall FUN_00783c80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  pfVar4 = *(float **)(unaff_EDI + 0x38);
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  *(float *)(unaff_ESI + 0x30) =
       fVar2 * pfVar4[4] + fVar1 * *pfVar4 + fVar3 * pfVar4[8] + pfVar4[0xc];
  *(float *)(unaff_ESI + 0x34) =
       pfVar4[9] * fVar3 + pfVar4[1] * fVar1 + pfVar4[5] * fVar2 + pfVar4[0xd];
  pfVar5 = *(float **)(unaff_EDI + 0x3c);
  *(float *)(unaff_ESI + 0x38) =
       fVar3 * pfVar4[10] + pfVar4[6] * fVar2 + pfVar4[2] * fVar1 + pfVar4[0xe];
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  *(float *)(param_2 + 0x30) = fVar2 * pfVar5[4] + fVar1 * *pfVar5 + fVar3 * pfVar5[8] + pfVar5[0xc]
  ;
  *(float *)(param_2 + 0x34) =
       pfVar5[9] * fVar3 + pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[0xd];
  *(float *)(param_2 + 0x38) =
       fVar3 * pfVar5[10] + pfVar5[6] * fVar2 + pfVar5[2] * fVar1 + pfVar5[0xe];
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return;
}

