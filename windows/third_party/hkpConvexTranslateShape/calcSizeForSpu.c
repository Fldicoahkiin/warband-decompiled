// hkpConvexTranslateShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Windows 0x666d50

void __thiscall FUN_00666d50(int param_1,float *param_2)

{
  (**(code **)(**(int **)(param_1 + 0x18) + 0x44))(param_2);
  *param_2 = *(float *)(param_1 + 0x20) + *param_2;
  param_2[1] = *(float *)(param_1 + 0x24) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x28) + param_2[2];
  param_2[3] = *(float *)(param_1 + 0x2c) + param_2[3];
  return;
}

