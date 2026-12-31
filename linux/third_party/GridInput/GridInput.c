// hkGeometryUtils::GridInput::GridInput(int, hkVector4f const&)  Linux 0x13a3450

/* hkGeometryUtils::GridInput::GridInput(int, hkVector4f const&) */

void __thiscall
hkGeometryUtils::GridInput::GridInput(GridInput *this,int param_1,hkVector4f *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(undefined8 *)(this + 0x20) = 0x3f800000;
  *(undefined8 *)(this + 0x28) = 0;
  fVar4 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar1 = *(float *)(param_2 + 0xc);
  *(int *)this = param_1;
  *(int *)(this + 4) = param_1;
  fVar6 = (float)(param_1 + -1) * -0.5;
  fVar2 = fVar3 * 1.0 - fVar4 * 0.0;
  fVar3 = fVar5 * 0.0 - fVar3 * 0.0;
  fVar4 = fVar4 * 0.0 - fVar5 * 1.0;
  fVar5 = fVar1 * 0.0 - fVar1 * 0.0;
  *(float *)(this + 0x30) = fVar3;
  *(float *)(this + 0x34) = fVar4;
  *(float *)(this + 0x38) = fVar2;
  *(float *)(this + 0x3c) = fVar5;
  *(float *)(this + 0x10) = fVar6 * fVar3 + fVar6;
  *(float *)(this + 0x14) = fVar6 * fVar4 + 0.0;
  *(float *)(this + 0x18) = fVar6 * fVar2 + 0.0;
  *(float *)(this + 0x1c) = fVar6 * fVar5 + 0.0;
  return;
}

