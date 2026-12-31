// hkpSampledHeightFieldShape::castSphereDefault(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1213540

/* hkpSampledHeightFieldShape::castSphereDefault(hkpHeightFieldShape::hkpSphereCastInput const&,
   hkpCdBody const&, hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castSphereDefault
          (hkpSampledHeightFieldShape *this,hkpSphereCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  hkOptionalComponent_hkpSampledHeightField_AllCasts[0x28] = 1;
  if (*(int *)(this + 0x28) < 1) {
    castSphereDda(this,param_1,param_2,param_3);
    return;
  }
  castSphereCoarseTree(this,param_1,param_2,param_3);
  return;
}

