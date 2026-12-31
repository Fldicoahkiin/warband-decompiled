// rglMatrix_frame::transform_to_parent(rglVec3 const&) const  Windows 0x40f400

float * __thiscall FUN_0040f400(void *this,float *param_1,float *param_2)

{
  *param_1 = *(float *)((int)this + 0x20) * param_2[2] +
             *param_2 * *(float *)this + *(float *)((int)this + 0x10) * param_2[1] +
             *(float *)((int)this + 0x30);
  param_1[1] = *(float *)((int)this + 0x24) * param_2[2] +
               *(float *)((int)this + 0x14) * param_2[1] + *(float *)((int)this + 4) * *param_2 +
               *(float *)((int)this + 0x34);
  param_1[2] = *(float *)((int)this + 0x28) * param_2[2] +
               *(float *)((int)this + 0x18) * param_2[1] + *(float *)((int)this + 8) * *param_2 +
               *(float *)((int)this + 0x38);
  return param_1;
}

