// hkRotationf::set(hkQuaternionf const&)  Linux 0x10fda40

/* hkRotationf::set(hkQuaternionf const&) */

void __thiscall hkRotationf::set(hkRotationf *this,hkQuaternionf *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar8 = fVar2 + fVar2;
  fVar9 = fVar4 + fVar4;
  fVar6 = fVar3 * (fVar1 + fVar1);
  fVar7 = fVar1 * (fVar1 + fVar1);
  fVar4 = -(fVar4 * fVar9) + (float)0x3f800000;
  fVar10 = -fVar6 - -(fVar2 * fVar9);
  fVar5 = fVar3 * fVar8 - -(fVar1 * fVar9);
  *(float *)this = fVar4 - fVar2 * fVar8;
  *(float *)(this + 4) = fVar3 * fVar9 - -(fVar1 * fVar8);
  *(float *)(this + 8) = -(fVar3 * fVar8) - -(fVar1 * fVar9);
  *(float *)(this + 0xc) = fVar10;
  *(float *)(this + 0x10) = -(fVar3 * fVar9) - -(fVar1 * fVar8);
  *(float *)(this + 0x14) = fVar4 - fVar7;
  *(float *)(this + 0x18) = fVar6 - -(fVar2 * fVar9);
  *(float *)(this + 0x1c) = fVar5;
  *(float *)(this + 0x20) = fVar5;
  *(float *)(this + 0x24) = fVar10;
  *(float *)(this + 0x28) = ((float)0x3f800000 - fVar7) - fVar2 * fVar8;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}

