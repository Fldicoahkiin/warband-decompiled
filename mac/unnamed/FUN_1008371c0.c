// FUN_1008371c0  macOS 0x1008371c0

void FUN_1008371c0(long param_1,float *param_2,undefined8 param_3,long param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_38 [4];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar4 = param_2[8];
  fVar8 = param_2[9];
  fVar5 = param_2[10];
  fVar7 = param_2[0xb];
  fVar3 = *(float *)(param_1 + 0x38);
  local_38[0] = fVar3 * fVar4 + fVar2 * param_2[4] + fVar1 * *param_2;
  local_38[1] = fVar3 * fVar8 + fVar2 * param_2[5] + fVar1 * param_2[1];
  local_38[2] = fVar3 * fVar5 + fVar2 * param_2[6] + fVar1 * param_2[2];
  local_38[3] = fVar3 * fVar7 + fVar2 * param_2[7] + fVar1 * param_2[3];
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  local_28 = fVar3 * fVar4 + fVar2 * param_2[4] + fVar1 * *param_2;
  fStack_24 = fVar3 * fVar8 + fVar2 * param_2[5] + fVar1 * param_2[1];
  fStack_20 = fVar3 * fVar5 + fVar2 * param_2[6] + fVar1 * param_2[2];
  fStack_1c = fVar3 * fVar7 + fVar2 * param_2[7] + fVar1 * param_2[3];
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x58);
  local_18 = fVar3 * fVar4 + fVar2 * param_2[4] + *param_2 * fVar1;
  fStack_14 = fVar3 * fVar8 + fVar2 * param_2[5] + param_2[1] * fVar1;
  fStack_10 = fVar3 * fVar5 + fVar2 * param_2[6] + param_2[2] * fVar1;
  fStack_c = fVar3 * fVar7 + fVar2 * param_2[7] + param_2[3] * fVar1;
  fVar1 = *(float *)(param_4 + 0x38);
  uVar6 = (ulong)*(byte *)(param_1 + 0xf2);
  fVar2 = local_38[uVar6 * 4];
  *param_5 = fVar2 * fVar1;
  fVar3 = local_38[uVar6 * 4 + 1];
  param_5[1] = fVar3 * fVar1;
  fVar4 = local_38[uVar6 * 4 + 2];
  param_5[2] = fVar4 * fVar1;
  fVar8 = local_38[uVar6 * 4 + 3];
  param_5[3] = fVar1 * fVar8;
  fVar5 = *(float *)(param_4 + 0x40);
  uVar6 = (ulong)*(byte *)(param_1 + 0x102);
  fVar7 = local_38[uVar6 * 4] * fVar5 + fVar2 * fVar1;
  *param_5 = fVar7;
  fVar9 = local_38[uVar6 * 4 + 1] * fVar5 + fVar3 * fVar1;
  param_5[1] = fVar9;
  fVar10 = local_38[uVar6 * 4 + 2] * fVar5 + fVar4 * fVar1;
  param_5[2] = fVar10;
  fVar8 = fVar5 * local_38[uVar6 * 4 + 3] + fVar1 * fVar8;
  param_5[3] = fVar8;
  uVar6 = (ulong)*(byte *)(param_1 + 0x112);
  fVar1 = *(float *)(param_4 + 0x48);
  fVar2 = local_38[uVar6 * 4 + 1];
  fVar3 = local_38[uVar6 * 4 + 2];
  fVar4 = local_38[uVar6 * 4 + 3];
  *param_5 = fVar7 + fVar1 * local_38[uVar6 * 4];
  param_5[1] = fVar9 + fVar1 * fVar2;
  param_5[2] = fVar10 + fVar1 * fVar3;
  param_5[3] = fVar8 + fVar1 * fVar4;
  return;
}

