// hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations  macOS 0x1008a9410

/* hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpBvTreeAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined **local_18;
  undefined1 local_10;
  hkpCdBodyPairCollector *local_8;
  
  local_10 = 0;
  local_18 = &PTR_FUN_100dcd5a0;
  local_8 = param_4;
  FUN_1008a7e80(param_2,param_1,param_3,&local_18);
  return;
}

