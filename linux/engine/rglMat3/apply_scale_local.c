// rglMat3::apply_scale_local(rglVec3 const&)  Linux 0xdf4f20

/* rglMat3::apply_scale_local(rglVec3 const&) */

void __thiscall rglMat3::apply_scale_local(rglMat3 *this,rglVec3 *param_1)

{
  *(float *)this = *(float *)this * *(float *)param_1;
  *(float *)(this + 4) = *(float *)(this + 4) * *(float *)param_1;
  *(float *)(this + 8) = *(float *)(this + 8) * *(float *)param_1;
  *(float *)(this + 0x10) = *(float *)(this + 0x10) * *(float *)(param_1 + 4);
  *(float *)(this + 0x14) = *(float *)(this + 0x14) * *(float *)(param_1 + 4);
  *(float *)(this + 0x18) = *(float *)(this + 0x18) * *(float *)(param_1 + 4);
  *(float *)(this + 0x20) = *(float *)(this + 0x20) * *(float *)(param_1 + 8);
  *(float *)(this + 0x24) = *(float *)(this + 0x24) * *(float *)(param_1 + 8);
  *(float *)(this + 0x28) = *(float *)(this + 0x28) * *(float *)(param_1 + 8);
  return;
}

