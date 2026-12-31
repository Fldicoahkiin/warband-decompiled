// hkMatrix3f::add(hkMatrix3f const&)  Linux 0x11105b0

/* hkMatrix3f::add(hkMatrix3f const&) */

void __thiscall hkMatrix3f::add(hkMatrix3f *this,hkMatrix3f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)this = *(float *)this + *(float *)param_1;
  *(float *)(this + 4) = *(float *)(this + 4) + fVar1;
  *(float *)(this + 8) = *(float *)(this + 8) + fVar2;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + fVar3;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)(param_1 + 0x10);
  *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar1;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) + fVar2;
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + fVar3;
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(param_1 + 0x20);
  *(float *)(this + 0x24) = *(float *)(this + 0x24) + fVar1;
  *(float *)(this + 0x28) = *(float *)(this + 0x28) + fVar2;
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) + fVar3;
  return;
}

