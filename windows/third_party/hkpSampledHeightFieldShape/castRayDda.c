// hkpSampledHeightFieldShape::castRayDda(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Windows 0x679ee0

void FUN_00679ee0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined **local_c;
  undefined4 local_8;
  int local_4;
  
  local_8 = *(undefined4 *)(param_3 + 4);
  local_4 = param_3;
  local_c = _anon_6EA15E7E::RotateNormalHitCollector::vftable;
  FUN_006787e0(param_1,param_2,0,0,&local_c);
  return;
}

