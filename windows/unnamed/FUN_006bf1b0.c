// FUN_006bf1b0  Windows 0x6bf1b0

float __fastcall FUN_006bf1b0(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  
  iVar3 = (*(int *)(&DAT_008699f8 + param_1 * 4) + 8) * 0x10;
  pfVar4 = (float *)(iVar3 + param_2);
  iVar1 = (*(int *)(&DAT_008699f4 + param_1 * 4) + 5) * 0x10;
  pfVar2 = (float *)(iVar1 + param_2);
  pfVar5 = (float *)((*(int *)(&DAT_008699f4 + param_1 * 4) + 8) * 0x10 + param_2);
  fVar6 = (float10)FUN_007568b0(pfVar4[2] * pfVar2[2] +
                                *pfVar4 * *pfVar2 +
                                *(float *)(iVar3 + 4 + param_2) * *(float *)(iVar1 + 4 + param_2),
                                pfVar5[2] * pfVar2[2] + *pfVar5 * *pfVar2 + pfVar5[1] * pfVar2[1]);
  return (float)fVar6;
}

