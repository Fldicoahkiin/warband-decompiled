// hkpMotion::getMass() const  macOS 0x1007b9270

float FUN_1007b9270(long param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0xdc);
  fVar2 = 0.0;
  if ((fVar1 != 0.0) || (NAN(fVar1))) {
    fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  }
  return fVar2;
}

