// hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11f22b0

/* hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpBvTreeAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined **local_28;
  undefined1 local_20;
  hkpCdBodyPairCollector *local_18;
  
  local_20 = 0;
  local_28 = &PTR__hkpSymmetricAgentFlipBodyCollector_019c2f30;
  local_18 = param_4;
  hkpBvTreeAgent::getPenetrations
            ((hkpBvTreeAgent *)this,param_2,param_1,param_3,(hkpCdBodyPairCollector *)&local_28);
  return;
}

