// hkMatrix3f::mul(hkSimdFloat32 const&)  Linux 0x1110240

/* hkMatrix3f::mul(hkSimdFloat32 const&) */

void __thiscall hkMatrix3f::mul(hkMatrix3f *this,hkSimdFloat32 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)this = *(float *)param_1 * *(float *)this;
  *(float *)(this + 4) = fVar1 * *(float *)(this + 4);
  *(float *)(this + 8) = fVar2 * *(float *)(this + 8);
  *(float *)(this + 0xc) = fVar3 * *(float *)(this + 0xc);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x10) = *(float *)param_1 * *(float *)(this + 0x10);
  *(float *)(this + 0x14) = fVar1 * *(float *)(this + 0x14);
  *(float *)(this + 0x18) = fVar2 * *(float *)(this + 0x18);
  *(float *)(this + 0x1c) = fVar3 * *(float *)(this + 0x1c);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x20) = *(float *)param_1 * *(float *)(this + 0x20);
  *(float *)(this + 0x24) = fVar1 * *(float *)(this + 0x24);
  *(float *)(this + 0x28) = fVar2 * *(float *)(this + 0x28);
  *(float *)(this + 0x2c) = fVar3 * *(float *)(this + 0x2c);
  return;
}

