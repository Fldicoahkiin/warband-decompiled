// hkpSampledHeightFieldShape::castRayCoarseTree(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1239af0

/* hkpSampledHeightFieldShape::castRayCoarseTree(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castRayCoarseTree
          (hkpSampledHeightFieldShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  hkOptionalComponent_hkpSampledHeightFieldShape_CoarseCast[0x28] = 1;
  local_28 = *(float *)param_1 * *(float *)(this + 0x60);
  fStack_24 = *(float *)(param_1 + 4) * *(float *)(this + 100);
  fStack_20 = *(float *)(param_1 + 8) * *(float *)(this + 0x68);
  fStack_1c = *(float *)(param_1 + 0xc) * *(float *)(this + 0x6c);
  local_18 = *(float *)(this + 0x60) * *(float *)(param_1 + 0x10);
  fStack_14 = *(float *)(this + 100) * *(float *)(param_1 + 0x14);
  fStack_10 = *(float *)(this + 0x68) * *(float *)(param_1 + 0x18);
  fStack_c = *(float *)(this + 0x6c) * *(float *)(param_1 + 0x1c);
  castRayCoarseTreeInternal(this,(hkVector4f *)&local_28,(hkVector4f *)&local_18,param_2,param_3);
  return;
}

