// FUN_0078e170  Windows 0x78e170

void FUN_0078e170(int param_1,int param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_3[6] + param_1 * 4) + param_3[7];
  iVar6 = *(int *)(param_3[6] + 4 + param_1 * 4) + param_3[7];
  iVar7 = param_1 * 0x40 + param_3[9];
  fVar1 = *(float *)(iVar7 + 0x10 + param_2 * 0x14);
  pfVar4 = (float *)((param_2 + param_1 * 3) * 0x20 + param_3[5]);
  fVar3 = fVar1 * *(float *)(*param_3 + 0x40);
  fVar2 = *(float *)(iVar7 + param_2 * 0x14 + 0x14);
  *(float *)(param_4 + 0x10 + (param_2 + param_1 * 8) * 4) =
       fVar1 * pfVar4[7] -
       ((pfVar4[5] * *(float *)(iVar6 + 0x54) + pfVar4[1] * *(float *)(iVar5 + 0x54)) * fVar3 +
        (pfVar4[5] * (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54)) +
        pfVar4[1] * (*(float *)(iVar5 + 0x24) - *(float *)(iVar5 + 0x54))) * fVar2 +
        fVar3 * (pfVar4[4] * *(float *)(iVar6 + 0x50) + *pfVar4 * *(float *)(iVar5 + 0x50)) +
        fVar2 * (pfVar4[4] * (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50)) +
                *pfVar4 * (*(float *)(iVar5 + 0x20) - *(float *)(iVar5 + 0x50))) +
       fVar3 * (pfVar4[6] * *(float *)(iVar6 + 0x58) + *(float *)(iVar5 + 0x58) * pfVar4[2]) +
       fVar2 * (pfVar4[6] * (*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58)) +
               pfVar4[2] * (*(float *)(iVar5 + 0x28) - *(float *)(iVar5 + 0x58))));
  return;
}

