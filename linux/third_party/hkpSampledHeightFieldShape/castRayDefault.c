// hkpSampledHeightFieldShape::castRayDefault(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1213570

/* hkpSampledHeightFieldShape::castRayDefault(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castRayDefault
          (hkpSampledHeightFieldShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  hkOptionalComponent_hkpSampledHeightField_AllCasts[0x28] = 1;
  if (*(int *)(this + 0x28) < 1) {
    castRayDda((hkpShapeRayCastInput *)this,(hkpCdBody *)param_1,(hkpRayHitCollector *)param_2);
    return;
  }
  castRayCoarseTree(this,param_1,param_2,param_3);
  return;
}

