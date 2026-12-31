// hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x697ac0

void FUN_00697ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkpSymmetricAgentFlipBodyCollector::vftable;
  FUN_00696ad0(param_2,param_1,param_3,&local_c);
  return;
}

