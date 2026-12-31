// hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1217490

/* hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined **local_28;
  undefined1 local_20;
  hkpCdBodyPairCollector *local_18;
  
  local_20 = 0;
  local_28 = &PTR__hkpSymmetricAgentFlipBodyCollector_019c2f30;
  local_18 = param_4;
  hkpSphereBoxAgent::getPenetrations
            ((hkpSphereBoxAgent *)this,param_2,param_1,param_3,(hkpCdBodyPairCollector *)&local_28);
  return;
}

