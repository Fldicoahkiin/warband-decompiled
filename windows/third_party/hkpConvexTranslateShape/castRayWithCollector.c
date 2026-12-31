// hkpConvexTranslateShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Windows 0x666ef0

void __thiscall FUN_00666ef0(int param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(param_2,param_3,param_4);
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8];
  fVar5 = param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2;
  fVar1 = fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  *param_4 = fVar4 + *param_4;
  param_4[1] = fVar5 + param_4[1];
  param_4[2] = fVar1 + param_4[2];
  param_4[3] = param_4[3] + 0.0;
  param_4[4] = param_4[4] + fVar4;
  param_4[5] = param_4[5] + fVar5;
  param_4[6] = fVar1 + param_4[6];
  param_4[7] = param_4[7] + 0.0;
  return;
}

