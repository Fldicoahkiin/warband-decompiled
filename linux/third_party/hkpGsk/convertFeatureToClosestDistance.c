// hkpGsk::convertFeatureToClosestDistance(hkVector4f const&, hkpGskOut&)  Linux 0x12c1f00

/* hkpGsk::convertFeatureToClosestDistance(hkVector4f const&, hkpGskOut&) */

void __thiscall
hkpGsk::convertFeatureToClosestDistance(hkpGsk *this,hkVector4f *param_1,hkpGskOut *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  *(float *)param_2 = fVar1;
  *(float *)(param_2 + 4) = fVar2;
  *(float *)(param_2 + 8) = fVar3;
  *(float *)(param_2 + 0xc) = fVar4;
  if (*(int *)this == 1) {
    uVar9 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(param_2 + 0x18) = uVar9;
    return;
  }
  if (*(int *)(this + 4) == 1) {
    fVar5 = *(float *)(param_1 + 0xc);
    fVar6 = *(float *)(this + 0xa4);
    fVar7 = *(float *)(this + 0xa8);
    fVar8 = *(float *)(this + 0xac);
    *(float *)(param_2 + 0x10) = fVar5 * fVar1 + *(float *)(this + 0xa0);
    *(float *)(param_2 + 0x14) = fVar5 * fVar2 + fVar6;
    *(float *)(param_2 + 0x18) = fVar5 * fVar3 + fVar7;
    *(float *)(param_2 + 0x1c) = fVar5 * fVar4 + fVar8;
    return;
  }
  uVar9 = *(undefined8 *)(this + 0x138);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(this + 0x130);
  *(undefined8 *)(param_2 + 0x18) = uVar9;
  return;
}

