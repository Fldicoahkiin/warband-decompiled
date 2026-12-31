// hkp3AxisSweep::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const  Windows 0x71fe80

void __thiscall FUN_0071fe80(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *param_2 = -*(float *)(param_1 + 0x40);
  param_2[1] = -*(float *)(param_1 + 0x44);
  param_2[2] = -*(float *)(param_1 + 0x48);
  param_2[3] = -*(float *)(param_1 + 0x4c);
  *param_3 = 1.0 / *(float *)(param_1 + 0x60);
  param_3[1] = 1.0 / *(float *)(param_1 + 100);
  param_3[2] = 1.0 / *(float *)(param_1 + 0x68);
  fVar1 = *param_3;
  *param_3 = fVar1 * 65532.0;
  fVar2 = param_3[1];
  param_3[1] = fVar2 * 65532.0;
  fVar3 = param_3[2];
  param_3[2] = fVar3 * 65532.0;
  param_3[3] = 65532.0;
  *param_3 = *param_2 + fVar1 * 65532.0;
  param_3[1] = fVar2 * 65532.0 + param_2[1];
  param_3[2] = fVar3 * 65532.0 + param_2[2];
  param_3[3] = param_2[3] + 65532.0;
  return;
}

