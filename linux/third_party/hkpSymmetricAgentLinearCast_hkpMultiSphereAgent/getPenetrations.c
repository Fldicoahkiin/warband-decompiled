// hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x120d9f0

/* hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined **local_28;
  undefined1 local_20;
  hkpCdBodyPairCollector *local_18;
  
  local_20 = 0;
  local_28 = &PTR__hkpSymmetricAgentFlipBodyCollector_019c2f30;
  local_18 = param_4;
  hkpMultiSphereAgent::getPenetrations
            ((hkpMultiSphereAgent *)this,param_2,param_1,param_3,(hkpCdBodyPairCollector *)&local_28
            );
  return;
}

