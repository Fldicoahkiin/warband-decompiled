// hkpCharacterProxy::fireObjectInteraction(hkpCharacterObjectInteractionEvent const&, hkpCharacterObjectInteractionResult&)  Windows 0x6462f0

void __thiscall FUN_006462f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_1 = fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8];
  param_1[1] = param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2;
  param_1[2] = fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  param_1[3] = 0.0;
  return;
}

