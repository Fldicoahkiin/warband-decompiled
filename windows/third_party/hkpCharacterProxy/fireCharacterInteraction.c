// hkpCharacterProxy::fireCharacterInteraction(hkpCharacterProxy*, hkContactPoint const&)  Windows 0x6ce330

void __thiscall FUN_006ce330(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x140);
  fVar2 = param_2[1] - *(float *)(param_1 + 0x144);
  fVar3 = param_2[2] - *(float *)(param_1 + 0x148);
  fVar4 = fVar1 * *(float *)(param_1 + 0x1c8) - fVar3 * *(float *)(param_1 + 0x1c0);
  fVar1 = fVar2 * *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1c4) * fVar1;
  *param_3 = *(float *)(param_1 + 0x1c4) * fVar3 - fVar2 * *(float *)(param_1 + 0x1c8);
  param_3[1] = fVar4;
  param_3[2] = fVar1;
  param_3[3] = 0.0;
  *param_3 = *param_3 + *(float *)(param_1 + 0x1b0);
  param_3[1] = *(float *)(param_1 + 0x1b4) + fVar4;
  param_3[2] = fVar1 + *(float *)(param_1 + 0x1b8);
  param_3[3] = *(float *)(param_1 + 0x1bc) + 0.0;
  return;
}

