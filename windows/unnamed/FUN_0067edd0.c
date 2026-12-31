// FUN_0067edd0  Windows 0x67edd0

void __thiscall FUN_0067edd0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_30 = fVar2 * *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x20) +
             fVar3 * *(float *)(param_1 + 0x28);
  local_2c = *(float *)(param_1 + 0x38) * fVar3 +
             *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x34) * fVar2;
  local_28 = fVar3 * *(float *)(param_1 + 0x48) +
             *(float *)(param_1 + 0x44) * fVar2 + *(float *)(param_1 + 0x40) * fVar1;
  local_24 = 0.0;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(&local_30,&local_20);
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x54);
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x58);
  *param_3 = local_24 * *(float *)(param_1 + 0x30) + local_28 * *(float *)(param_1 + 0x20) +
             local_20 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x50);
  param_3[1] = fVar3 * local_20 + fVar2 * local_28 + fVar1 * local_24 + fVar4;
  param_3[2] = local_20 * fVar7 + fVar5 * local_24 + fVar6 * local_28 + fVar8;
  param_3[3] = fStack_1c;
  return;
}

