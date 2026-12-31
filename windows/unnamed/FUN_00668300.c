// FUN_00668300  Windows 0x668300

void __thiscall FUN_00668300(int param_1,ushort *param_2,uint param_3,float *param_4)

{
  float fVar1;
  ushort *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  
  iVar3 = param_3 - 1;
  if (3 < (int)param_3) {
    param_3 = param_3 >> 2;
    iVar3 = iVar3 + param_3 * -4;
    pfVar5 = param_4;
    puVar2 = param_2;
    do {
      pfVar4 = (float *)((*(int *)(&DAT_0086712c + (uint)*puVar2 * 4) + 2) * 0x10 + param_1);
      *pfVar5 = *pfVar4;
      pfVar5[1] = pfVar4[1];
      pfVar5[2] = pfVar4[2];
      pfVar5[3] = pfVar4[3];
      fVar1 = *(float *)(&DAT_00867100 + (uint)*puVar2 * 4);
      *pfVar5 = *pfVar5 + fVar1 * *(float *)(param_1 + 0x50);
      pfVar5[1] = fVar1 * *(float *)(param_1 + 0x54) + pfVar5[1];
      pfVar5[2] = *(float *)(param_1 + 0x58) * fVar1 + pfVar5[2];
      pfVar5[3] = fVar1 * *(float *)(param_1 + 0x5c) + pfVar5[3];
      pfVar5[3] = (float)(*puVar2 | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0086712c + (uint)puVar2[1] * 4) + 2) * 0x10 + param_1);
      pfVar5[4] = *pfVar4;
      pfVar5[5] = pfVar4[1];
      pfVar5[6] = pfVar4[2];
      pfVar5[7] = pfVar4[3];
      fVar1 = *(float *)(&DAT_00867100 + (uint)puVar2[1] * 4);
      pfVar5[4] = pfVar5[4] + fVar1 * *(float *)(param_1 + 0x50);
      pfVar5[5] = fVar1 * *(float *)(param_1 + 0x54) + pfVar5[5];
      pfVar5[6] = *(float *)(param_1 + 0x58) * fVar1 + pfVar5[6];
      pfVar5[7] = fVar1 * *(float *)(param_1 + 0x5c) + pfVar5[7];
      pfVar5[7] = (float)(puVar2[1] | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0086712c + (uint)puVar2[2] * 4) + 2) * 0x10 + param_1);
      param_2 = puVar2 + 4;
      pfVar5[8] = *pfVar4;
      param_4 = pfVar5 + 0x10;
      pfVar5[9] = pfVar4[1];
      pfVar5[10] = pfVar4[2];
      pfVar5[0xb] = pfVar4[3];
      fVar1 = *(float *)(&DAT_00867100 + (uint)puVar2[2] * 4);
      pfVar5[8] = pfVar5[8] + fVar1 * *(float *)(param_1 + 0x50);
      pfVar5[9] = fVar1 * *(float *)(param_1 + 0x54) + pfVar5[9];
      pfVar5[10] = *(float *)(param_1 + 0x58) * fVar1 + pfVar5[10];
      pfVar5[0xb] = fVar1 * *(float *)(param_1 + 0x5c) + pfVar5[0xb];
      pfVar5[0xb] = (float)(puVar2[2] | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0086712c + (uint)puVar2[3] * 4) + 2) * 0x10 + param_1);
      pfVar5[0xc] = *pfVar4;
      pfVar5[0xd] = pfVar4[1];
      pfVar5[0xe] = pfVar4[2];
      pfVar5[0xf] = pfVar4[3];
      fVar1 = *(float *)(&DAT_00867100 + (uint)puVar2[3] * 4);
      pfVar5[0xc] = pfVar5[0xc] + fVar1 * *(float *)(param_1 + 0x50);
      pfVar5[0xd] = fVar1 * *(float *)(param_1 + 0x54) + pfVar5[0xd];
      pfVar5[0xe] = *(float *)(param_1 + 0x58) * fVar1 + pfVar5[0xe];
      pfVar5[0xf] = fVar1 * *(float *)(param_1 + 0x5c) + pfVar5[0xf];
      param_3 = param_3 - 1;
      pfVar5[0xf] = (float)(puVar2[3] | 0x3f000000);
      pfVar5 = param_4;
      puVar2 = param_2;
    } while (param_3 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    pfVar5 = (float *)((*(int *)(&DAT_0086712c + (uint)*param_2 * 4) + 2) * 0x10 + param_1);
    *param_4 = *pfVar5;
    param_4[1] = pfVar5[1];
    param_4[2] = pfVar5[2];
    param_4[3] = pfVar5[3];
    fVar1 = *(float *)(&DAT_00867100 + (uint)*param_2 * 4);
    *param_4 = *param_4 + fVar1 * *(float *)(param_1 + 0x50);
    param_4[1] = fVar1 * *(float *)(param_1 + 0x54) + param_4[1];
    param_4[2] = *(float *)(param_1 + 0x58) * fVar1 + param_4[2];
    param_4[3] = fVar1 * *(float *)(param_1 + 0x5c) + param_4[3];
    param_4[3] = (float)(*param_2 | 0x3f000000);
    param_4 = param_4 + 4;
    param_2 = param_2 + 1;
  }
  return;
}

