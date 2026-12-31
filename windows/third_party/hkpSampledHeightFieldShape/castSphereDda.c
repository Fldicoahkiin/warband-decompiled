// hkpSampledHeightFieldShape::castSphereDda(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Windows 0x679e90

void FUN_00679e90(undefined1 *param_1,undefined4 param_2,int param_3)

{
  undefined **local_10;
  undefined4 local_c;
  undefined1 local_8;
  int local_4;
  
  local_c = *(undefined4 *)(param_3 + 0x10);
  local_4 = param_3;
  local_10 = _anon_6EA15E7E::NearestHitCollector::vftable;
  local_8 = 0;
  FUN_006787e0(param_2,0,0,0,&local_10);
  *param_1 = local_8;
  return;
}

