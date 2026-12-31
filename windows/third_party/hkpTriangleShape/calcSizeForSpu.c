// hkpTriangleShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Windows 0x667700

void __thiscall FUN_00667700(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  param_2[1] = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
  param_2[2] = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
  param_2[3] = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
  *param_2 = *(float *)(param_1 + 0x40) + *param_2;
  param_2[1] = *(float *)(param_1 + 0x44) + param_2[1];
  param_2[2] = *(float *)(param_1 + 0x48) + param_2[2];
  param_2[3] = *(float *)(param_1 + 0x4c) + param_2[3];
  *param_2 = *param_2 * 0.33333334;
  param_2[1] = param_2[1] * 0.33333334;
  param_2[2] = param_2[2] * 0.33333334;
  param_2[3] = param_2[3] * 0.33333334;
  return;
}

