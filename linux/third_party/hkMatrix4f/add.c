// hkMatrix4f::add(hkMatrix4f const&)  Linux 0x1388bd0

/* hkMatrix4f::add(hkMatrix4f const&) */

void __thiscall hkMatrix4f::add(hkMatrix4f *this,hkMatrix4f *param_1)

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
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  *(float *)(this + 0x30) = *(float *)(this + 0x30) + *(float *)(param_1 + 0x30);
  *(float *)(this + 0x34) = *(float *)(this + 0x34) + fVar1;
  *(float *)(this + 0x38) = *(float *)(this + 0x38) + fVar2;
  *(float *)(this + 0x3c) = *(float *)(this + 0x3c) + fVar3;
  return;
}

