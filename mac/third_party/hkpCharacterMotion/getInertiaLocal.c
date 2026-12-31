// hkpCharacterMotion::getInertiaLocal(hkMatrix3f&) const  macOS 0x1007d64c0

void FUN_1007d64c0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0xd0);
  if ((fVar1 == 0.0) && (!NAN(fVar1))) {
    param_2[10] = 0.0;
    param_2[0xb] = 0.0;
    param_2[8] = 0.0;
    param_2[9] = 0.0;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    *param_2 = 1.8446726e+19;
    param_2[5] = 1.8446726e+19;
    param_2[10] = 1.8446726e+19;
    return;
  }
  fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  *param_2 = fVar2;
  param_2[5] = fVar2;
  param_2[10] = fVar2;
  return;
}

