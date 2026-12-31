// hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints  macOS 0x100894020

/* hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  undefined **local_18;
  undefined4 local_10;
  hkpCdPointCollector *local_8;
  
  local_10 = 0x7f7fffee;
  local_18 = &PTR_FUN_100dcd500;
  local_8 = param_4;
  FUN_1008a8100(param_2,param_1,param_3,&local_18);
  return;
}

