// hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x68c000

void FUN_0068c000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = hkpSymmetricAgentFlipCollector::vftable;
  FUN_0068ae60(param_2,param_1,param_3,&local_c);
  return;
}

