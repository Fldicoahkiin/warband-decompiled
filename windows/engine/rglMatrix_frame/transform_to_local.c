// rglMatrix_frame::transform_to_local(rglVec3 const&) const  Windows 0x410d10

float * __thiscall FUN_00410d10(void *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)((int)this + 0x30);
  fVar2 = param_2[1] - *(float *)((int)this + 0x34);
  fVar3 = param_2[2] - *(float *)((int)this + 0x38);
  *param_1 = fVar2 * *(float *)((int)this + 4) + fVar1 * *(float *)this +
             fVar3 * *(float *)((int)this + 8);
  param_1[1] = *(float *)((int)this + 0x18) * fVar3 +
               *(float *)((int)this + 0x10) * fVar1 + *(float *)((int)this + 0x14) * fVar2;
  param_1[2] = fVar3 * *(float *)((int)this + 0x28) +
               *(float *)((int)this + 0x24) * fVar2 + *(float *)((int)this + 0x20) * fVar1;
  return param_1;
}

