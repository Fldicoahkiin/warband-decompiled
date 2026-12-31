// hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints  macOS 0x1008c2700

/* hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints
          (hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  undefined **local_18;
  undefined4 local_10;
  hkpCdPointCollector *local_8;
  
  local_10 = 0x7f7fffee;
  local_18 = &PTR_FUN_100dcd500;
  local_8 = param_4;
  FUN_1008c1b70(this,param_2,param_1,param_3,&local_18);
  return;
}

