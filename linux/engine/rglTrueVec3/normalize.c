// rglTrueVec3::normalize()  Linux 0x1002d30

/* rglTrueVec3::normalize() */

void __thiscall rglTrueVec3::normalize(rglTrueVec3 *this)

{
  float fVar1;
  float __x;
  
  __x = *(float *)(this + 8) * *(float *)(this + 8) +
        *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this;
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  if (fVar1 <= 1e-10) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0x3f800000;
    *(undefined4 *)(this + 8) = 0;
    return;
  }
  fVar1 = 1.0 / fVar1;
  *(float *)this = *(float *)this * fVar1;
  *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
  *(float *)(this + 8) = fVar1 * *(float *)(this + 8);
  return;
}

