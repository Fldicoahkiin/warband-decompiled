// hkMatrix3f::addMul(hkSimdFloat32 const&, hkMatrix3f const&)  Linux 0x11102e0

/* hkMatrix3f::addMul(hkSimdFloat32 const&, hkMatrix3f const&) */

void __thiscall hkMatrix3f::addMul(hkMatrix3f *this,hkSimdFloat32 *param_1,hkMatrix3f *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  *(float *)this = *(float *)param_1 * *(float *)param_2 + *(float *)this;
  *(float *)(this + 4) = fVar1 * fVar4 + *(float *)(this + 4);
  *(float *)(this + 8) = fVar2 * fVar5 + *(float *)(this + 8);
  *(float *)(this + 0xc) = fVar3 * fVar6 + *(float *)(this + 0xc);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  *(float *)(this + 0x10) = *(float *)param_1 * *(float *)(param_2 + 0x10) + *(float *)(this + 0x10)
  ;
  *(float *)(this + 0x14) = fVar1 * fVar4 + *(float *)(this + 0x14);
  *(float *)(this + 0x18) = fVar2 * fVar5 + *(float *)(this + 0x18);
  *(float *)(this + 0x1c) = fVar3 * fVar6 + *(float *)(this + 0x1c);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0x24);
  fVar5 = *(float *)(param_2 + 0x28);
  fVar6 = *(float *)(param_2 + 0x2c);
  *(float *)(this + 0x20) = *(float *)param_1 * *(float *)(param_2 + 0x20) + *(float *)(this + 0x20)
  ;
  *(float *)(this + 0x24) = fVar1 * fVar4 + *(float *)(this + 0x24);
  *(float *)(this + 0x28) = fVar2 * fVar5 + *(float *)(this + 0x28);
  *(float *)(this + 0x2c) = fVar3 * fVar6 + *(float *)(this + 0x2c);
  return;
}

