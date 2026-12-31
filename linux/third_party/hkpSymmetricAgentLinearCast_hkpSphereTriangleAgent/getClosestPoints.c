// hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x121af80

/* hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints
          (hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  undefined **local_28;
  undefined4 local_20;
  hkpCdPointCollector *local_18;
  
  local_20 = 0x7f7fffee;
  local_28 = &PTR__hkpSymmetricAgentFlipCollector_019c2eb0;
  local_18 = param_4;
  hkpSphereTriangleAgent::getClosestPoints
            ((hkpSphereTriangleAgent *)this,param_2,param_1,param_3,(hkpCdPointCollector *)&local_28
            );
  return;
}

