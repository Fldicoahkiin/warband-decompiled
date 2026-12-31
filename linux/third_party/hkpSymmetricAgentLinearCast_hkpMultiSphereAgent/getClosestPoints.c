// hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x120dd10

/* hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints
          (hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  undefined **local_28;
  undefined4 local_20;
  hkpCdPointCollector *local_18;
  
  local_20 = 0x7f7fffee;
  local_28 = &PTR__hkpSymmetricAgentFlipCollector_019c2eb0;
  local_18 = param_4;
  hkpMultiSphereAgent::getClosestPoints
            ((hkpMultiSphereAgent *)this,param_2,param_1,param_3,(hkpCdPointCollector *)&local_28);
  return;
}

