// hkpSampledHeightFieldShape::castSphereCoarseTree(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12397c0

/* hkpSampledHeightFieldShape::castSphereCoarseTree(hkpHeightFieldShape::hkpSphereCastInput const&,
   hkpCdBody const&, hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castSphereCoarseTree
          (hkpSampledHeightFieldShape *this,hkpSphereCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  uint uVar8;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  hkOptionalComponent_hkpSampledHeightFieldShape_CoarseCast[0x28] = 1;
  local_58 = *(float *)param_1 * *(float *)(this + 0x60);
  fStack_54 = *(float *)(param_1 + 4) * *(float *)(this + 100);
  fStack_50 = *(float *)(param_1 + 8) * *(float *)(this + 0x68);
  fStack_4c = *(float *)(param_1 + 0xc) * *(float *)(this + 0x6c);
  local_48 = *(float *)(this + 0x60) * *(float *)(param_1 + 0x10);
  fStack_44 = *(float *)(this + 100) * *(float *)(param_1 + 0x14);
  fStack_40 = *(float *)(this + 0x68) * *(float *)(param_1 + 0x18);
  fStack_3c = *(float *)(this + 0x6c) * *(float *)(param_1 + 0x1c);
  uVar6 = -(uint)((float)0x4f000000 <= local_58) ^ (int)local_58;
  uVar8 = -(uint)((float)0x4f000000 <= fStack_50) ^ (int)fStack_50;
  fVar2 = 0.0;
  if ((uVar6 < *(uint *)(this + 0x34)) && (fVar2 = 0.0, uVar8 < *(uint *)(this + 0x38))) {
    fVar5 = fStack_50 - (float)(int)uVar8;
    fVar7 = local_58 - (float)(int)uVar6;
    cVar1 = (**(code **)(*(long *)this + 0xb8))();
    if (cVar1 == '\0') {
      fVar2 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6 + 1,uVar8);
      fVar3 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6,uVar8 + 1);
      if (fVar7 + fVar5 <= 1.0) {
        fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6,uVar8);
        fVar2 = (fVar3 - fVar4) * fVar5 + (fVar2 - fVar4) * fVar7 + fVar4;
      }
      else {
        fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6 + 1,uVar8 + 1);
        fVar2 = (fVar4 - fVar2) * fVar5 + (fVar4 - fVar3) * (fVar7 + -1.0) + fVar2;
      }
    }
    else {
      fVar2 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6,uVar8);
      fVar3 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6 + 1,uVar8 + 1);
      if (fVar7 <= fVar5) {
        fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6,uVar8 + 1);
        fVar2 = (fVar4 - fVar2) * fVar5 + fVar2 + fVar7 * (fVar3 - fVar4);
      }
      else {
        fVar4 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar6 + 1,uVar8);
        fVar2 = (fVar4 - fVar2) * fVar7 + fVar2 + fVar5 * (fVar3 - fVar4);
      }
    }
    fVar2 = fVar2 - fStack_54;
  }
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  local_58 = local_58 + 0.0;
  fStack_54 = fStack_54 + fVar2 + *(float *)(param_1 + 0x44);
  fStack_50 = fStack_50 + 0.0;
  fStack_4c = fStack_4c + 0.0;
  local_48 = local_48 + 0.0;
  fStack_44 = fVar2 + *(float *)(param_1 + 0x44) + fStack_44;
  fStack_40 = fStack_40 + 0.0;
  fStack_3c = fStack_3c + 0.0;
  castRayCoarseTreeInternal(this,(hkVector4f *)&local_58,(hkVector4f *)&local_48,param_2,param_3);
  return;
}

