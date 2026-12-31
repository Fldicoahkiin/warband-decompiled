// FUN_00677dd0  Windows 0x677dd0

float10 __thiscall FUN_00677dd0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  local_30 = fVar2 * *(float *)(param_1 + 0x34) + fVar1 * *(float *)(param_1 + 0x30) +
             fVar3 * *(float *)(param_1 + 0x38);
  local_2c = *(float *)(param_1 + 0x48) * fVar3 +
             *(float *)(param_1 + 0x40) * fVar1 + *(float *)(param_1 + 0x44) * fVar2;
  local_28 = fVar3 * *(float *)(param_1 + 0x58) +
             *(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x50) * fVar1;
  local_24 = 0;
  fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))(&local_30);
  fVar1 = (float)fVar4;
  fVar3 = fVar1 * fVar3;
  local_30 = fVar1 * local_30;
  fVar1 = fVar1 * local_2c;
  return (float10)(param_2[2] *
                   (fVar3 * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x48) * local_30 +
                    *(float *)(param_1 + 0x58) * fVar1 + *(float *)(param_1 + 0x68)) +
                  *param_2 *
                  (fVar3 * *(float *)(param_1 + 0x30) + local_30 * *(float *)(param_1 + 0x40) +
                   fVar1 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x60)) +
                  param_2[1] *
                  (*(float *)(param_1 + 0x54) * fVar1 +
                   *(float *)(param_1 + 0x44) * local_30 + *(float *)(param_1 + 0x34) * fVar3 +
                  *(float *)(param_1 + 100)));
}

