// FUN_0067e8d0  Windows 0x67e8d0

float10 __thiscall FUN_0067e8d0(int param_1,float *param_2)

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
  local_30 = fVar2 * *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x20) +
             fVar3 * *(float *)(param_1 + 0x28);
  local_2c = *(float *)(param_1 + 0x38) * fVar3 +
             *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x34) * fVar2;
  local_28 = fVar3 * *(float *)(param_1 + 0x48) +
             *(float *)(param_1 + 0x44) * fVar2 + *(float *)(param_1 + 0x40) * fVar1;
  local_24 = 0;
  fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))(&local_30);
  fVar1 = (float)fVar4;
  fVar3 = fVar1 * fVar3;
  local_30 = fVar1 * local_30;
  fVar1 = fVar1 * local_2c;
  return (float10)(param_2[2] *
                   (*(float *)(param_1 + 0x28) * fVar3 + *(float *)(param_1 + 0x38) * local_30 +
                    *(float *)(param_1 + 0x48) * fVar1 + *(float *)(param_1 + 0x58)) +
                  *param_2 *
                  (local_30 * *(float *)(param_1 + 0x30) + fVar3 * *(float *)(param_1 + 0x20) +
                   fVar1 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x50)) +
                  param_2[1] *
                  (*(float *)(param_1 + 0x44) * fVar1 +
                   *(float *)(param_1 + 0x34) * local_30 + *(float *)(param_1 + 0x24) * fVar3 +
                  *(float *)(param_1 + 0x54)));
}

