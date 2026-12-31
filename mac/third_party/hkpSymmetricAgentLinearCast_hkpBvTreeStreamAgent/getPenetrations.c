// hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations  macOS 0x1008d4720

/* hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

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

