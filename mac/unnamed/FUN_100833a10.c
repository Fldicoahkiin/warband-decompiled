// FUN_100833a10  macOS 0x100833a10

void FUN_100833a10(long param_1,float *param_2,undefined8 param_3,undefined8 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar5 = fVar3 * param_2[8] + fVar2 * param_2[4] + fVar1 * *param_2;
  fVar6 = fVar3 * param_2[9] + fVar2 * param_2[5] + fVar1 * param_2[1];
  fVar7 = fVar3 * param_2[10] + fVar2 * param_2[6] + fVar1 * param_2[2];
  fVar8 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + fVar1 * param_2[3];
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x58);
  fVar9 = fVar3 * param_2[8] + fVar2 * param_2[4] + fVar1 * *param_2;
  fVar10 = fVar3 * param_2[9] + fVar2 * param_2[5] + fVar1 * param_2[1];
  fVar11 = fVar3 * param_2[10] + fVar2 * param_2[6] + fVar1 * param_2[2];
  fVar12 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + fVar1 * param_2[3];
  fVar1 = *(float *)(param_1 + 0xd8);
  fVar2 = *(float *)(param_1 + 0xdc);
  fVar3 = *(float *)(param_1 + 0xe0);
  fVar4 = *(float *)(param_1 + 0xe4);
  *param_5 = fVar4 * fVar9 + fVar3 * fVar5 + fVar2 * fVar9 + fVar1 * fVar5;
  param_5[1] = fVar4 * fVar10 + fVar3 * fVar6 + fVar2 * fVar10 + fVar1 * fVar6;
  param_5[2] = fVar4 * fVar11 + fVar3 * fVar7 + fVar2 * fVar11 + fVar1 * fVar7;
  param_5[3] = fVar4 * fVar12 + fVar3 * fVar8 + fVar2 * fVar12 + fVar1 * fVar8;
  return;
}

