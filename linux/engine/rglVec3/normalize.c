// rglVec3::normalize()  Linux 0xddad00

/* rglVec3::normalize() */

float __thiscall rglVec3::normalize(rglVec3 *this)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(this + 8) * *(float *)(this + 8) +
          *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this;
  fVar1 = SQRT(fVar2);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(fVar2);
  }
  if (fVar1 <= 1e-10) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0x3f800000;
    *(undefined4 *)(this + 8) = 0;
    return fVar1;
  }
  fVar2 = 1.0 / fVar1;
  *(float *)this = *(float *)this * fVar2;
  *(float *)(this + 4) = *(float *)(this + 4) * fVar2;
  *(float *)(this + 8) = fVar2 * *(float *)(this + 8);
  return fVar1;
}

