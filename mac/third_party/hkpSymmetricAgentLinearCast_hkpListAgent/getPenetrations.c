// hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations  macOS 0x1008b0cf0

/* hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations
          (hkpSymmetricAgentLinearCast<hkpListAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined **local_30;
  undefined1 local_28;
  hkpCdBodyPairCollector *local_20;
  undefined **local_18;
  undefined1 local_10;
  undefined ***local_8;
  
  local_28 = 0;
  local_30 = &PTR_FUN_100dcd5a0;
  local_10 = 0;
  local_18 = &PTR_FUN_100dcd5a0;
  local_8 = &local_30;
  local_20 = param_4;
  FUN_1008b22f0(param_1,param_2,param_3,&local_18);
  return;
}

