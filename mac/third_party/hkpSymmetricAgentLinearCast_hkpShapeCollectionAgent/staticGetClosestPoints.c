// hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints  macOS 0x1008b09f0

/* hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints(hkpCdBody const&,
   hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  undefined **local_18;
  undefined4 local_10;
  hkpCdPointCollector *local_8;
  
  local_10 = 0x7f7fffee;
  local_18 = &PTR_FUN_100dcd500;
  local_8 = param_4;
  FUN_1008b2480(param_2,param_1,param_3,&local_18);
  return;
}

