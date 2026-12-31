// rglVec2::rotate_ccw(float)  Linux 0xe76d50

/* rglVec2::rotate_ccw(float) */

void __thiscall rglVec2::rotate_ccw(rglVec2 *this,float param_1)

{
  float fVar1;
  float local_10;
  float local_c;
  
  sincosf(param_1,&local_c,&local_10);
  fVar1 = *(float *)(this + 4);
  *(float *)(this + 4) = *(float *)this * local_c + fVar1 * local_10;
  *(float *)this = local_10 * *(float *)this - local_c * fVar1;
  return;
}

