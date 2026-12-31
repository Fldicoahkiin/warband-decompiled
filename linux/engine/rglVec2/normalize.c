// rglVec2::normalize()  Linux 0xe76cd0

/* rglVec2::normalize() */

float __thiscall rglVec2::normalize(rglVec2 *this)

{
  float fVar1;
  float __x;
  
  __x = *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this;
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  if (0.0 < fVar1) {
    *(float *)this = *(float *)this / fVar1;
    *(float *)(this + 4) = *(float *)(this + 4) / fVar1;
    return fVar1;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x3f800000;
  return fVar1;
}

