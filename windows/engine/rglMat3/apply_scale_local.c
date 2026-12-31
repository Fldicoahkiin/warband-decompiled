// rglMat3::apply_scale_local(rglVec3 const&)  Windows 0x446cc0

float * __thiscall FUN_00446cc0(void *this,float *param_1)

{
  *(float *)this = *param_1 * *(float *)this;
  *(float *)((int)this + 4) = *param_1 * *(float *)((int)this + 4);
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * *param_1;
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * param_1[1];
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * param_1[1];
  *(float *)((int)this + 0x18) = param_1[1] * *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x20) = param_1[2] * *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) = param_1[2] * *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x28) = param_1[2] * *(float *)((int)this + 0x28);
  return param_1;
}

