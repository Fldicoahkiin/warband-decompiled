// hkpBvTreeStreamAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11f2ce0

/* hkpBvTreeStreamAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpBvTreeStreamAgent::getPenetrations
          (hkpBvTreeStreamAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  hkpBvTreeAgent::staticGetPenetrations(param_1,param_2,param_3,param_4);
  return;
}

