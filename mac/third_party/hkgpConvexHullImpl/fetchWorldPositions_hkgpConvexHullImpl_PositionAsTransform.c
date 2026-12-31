// void hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsTransform>(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  macOS 0x100800340

void FUN_100800340(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = *param_3 * fVar1 + *param_1;
  param_1[1] = param_3[1] * fVar1 + param_1[1];
  param_1[2] = param_3[2] * fVar1 + param_1[2];
  param_1[3] = fVar1 * param_3[3] + param_1[3];
  fVar1 = *param_2;
  param_1[4] = param_3[4] * fVar1 + param_1[4];
  param_1[5] = param_3[5] * fVar1 + param_1[5];
  param_1[6] = param_3[6] * fVar1 + param_1[6];
  param_1[7] = fVar1 * param_3[7] + param_1[7];
  fVar1 = *param_2;
  param_1[8] = param_3[8] * fVar1 + param_1[8];
  param_1[9] = param_3[9] * fVar1 + param_1[9];
  param_1[10] = param_3[10] * fVar1 + param_1[10];
  param_1[0xb] = fVar1 * param_3[0xb] + param_1[0xb];
  return;
}

