// hkpSampledHeightFieldShape::castSphereDda(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x123b550

/* hkpSampledHeightFieldShape::castSphereDda(hkpHeightFieldShape::hkpSphereCastInput const&,
   hkpCdBody const&, hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castSphereDda
          (hkpSampledHeightFieldShape *this,hkpSphereCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  hkOptionalComponent_hkpSampledHeightFieldShape_DdaCast[0x28] = 1;
  local_28 = *(undefined8 *)(param_1 + 0x20);
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_20 = *(undefined8 *)(param_1 + 0x28);
                    /* WARNING: Load size is inaccurate */
  local_18 = *(undefined8 *)(param_1 + 0x30);
  local_10 = *(undefined8 *)(param_1 + 0x38);
  castRayDdaInternal(*(hkpSampledHeightFieldShape **)(param_1 + 0x44),this,&local_48,param_2,1,
                     param_3);
  return;
}

