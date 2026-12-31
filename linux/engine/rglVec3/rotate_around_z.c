// rglVec3::rotate_around_z(float)  Linux 0x1055b20

/* rglVec3::rotate_around_z(float) */

void __thiscall rglVec3::rotate_around_z(rglVec3 *this,float param_1)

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

