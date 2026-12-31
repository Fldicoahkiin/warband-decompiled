// FUN_100835090  macOS 0x100835090

void FUN_100835090(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  float local_38 [4];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(param_1 + 0x70);
  fVar2 = *(float *)(param_1 + 0x74);
  fVar4 = param_3[8];
  fVar5 = param_3[9];
  fVar6 = param_3[10];
  fVar7 = param_3[0xb];
  fVar3 = *(float *)(param_1 + 0x78);
  local_38[0] = fVar3 * fVar4 + fVar2 * param_3[4] + fVar1 * *param_3;
  local_38[1] = fVar3 * fVar5 + fVar2 * param_3[5] + fVar1 * param_3[1];
  local_38[2] = fVar3 * fVar6 + fVar2 * param_3[6] + fVar1 * param_3[2];
  local_38[3] = fVar3 * fVar7 + fVar2 * param_3[7] + fVar1 * param_3[3];
  fVar1 = *(float *)(param_1 + 0x80);
  fVar2 = *(float *)(param_1 + 0x84);
  fVar3 = *(float *)(param_1 + 0x88);
  local_28 = fVar3 * fVar4 + fVar2 * param_3[4] + fVar1 * *param_3;
  fStack_24 = fVar3 * fVar5 + fVar2 * param_3[5] + fVar1 * param_3[1];
  fStack_20 = fVar3 * fVar6 + fVar2 * param_3[6] + fVar1 * param_3[2];
  fStack_1c = fVar3 * fVar7 + fVar2 * param_3[7] + fVar1 * param_3[3];
  fVar1 = *(float *)(param_1 + 0x90);
  fVar2 = *(float *)(param_1 + 0x94);
  fVar3 = *(float *)(param_1 + 0x98);
  local_18 = fVar3 * fVar4 + fVar2 * param_3[4] + *param_3 * fVar1;
  fStack_14 = fVar3 * fVar5 + fVar2 * param_3[5] + param_3[1] * fVar1;
  fStack_10 = fVar3 * fVar6 + fVar2 * param_3[6] + param_3[2] * fVar1;
  fStack_c = fVar3 * fVar7 + fVar2 * param_3[7] + param_3[3] * fVar1;
  uVar8 = (ulong)*(byte *)(param_1 + 0xb2);
  fVar1 = *param_4;
  fVar2 = local_38[uVar8 * 4 + 1];
  fVar3 = local_38[uVar8 * 4 + 2];
  fVar4 = local_38[uVar8 * 4 + 3];
  *param_5 = fVar1 * local_38[uVar8 * 4];
  param_5[1] = fVar1 * fVar2;
  param_5[2] = fVar1 * fVar3;
  param_5[3] = fVar1 * fVar4;
  return;
}

