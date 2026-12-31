// hkpConvexTransformShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Windows 0x67f060

void __thiscall FUN_0067f060(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x44))(param_2);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_2 = fVar2 * *(float *)(param_1 + 0x30) + fVar1 * *(float *)(param_1 + 0x20) +
             fVar3 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x50);
  param_2[1] = *(float *)(param_1 + 0x44) * fVar3 +
               *(float *)(param_1 + 0x24) * fVar1 + *(float *)(param_1 + 0x34) * fVar2 +
               *(float *)(param_1 + 0x54);
  param_2[2] = fVar3 * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x38) * fVar2 + *(float *)(param_1 + 0x28) * fVar1 +
               *(float *)(param_1 + 0x58);
  param_2[3] = 0.0;
  return;
}

