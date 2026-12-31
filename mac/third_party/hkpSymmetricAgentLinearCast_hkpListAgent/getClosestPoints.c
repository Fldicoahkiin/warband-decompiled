// hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints  macOS 0x1008b0d40

/* hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdPointCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints
          (hkpSymmetricAgentLinearCast<hkpListAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  undefined **local_30;
  undefined4 local_28;
  hkpCdPointCollector *local_20;
  undefined **local_18;
  undefined4 local_10;
  undefined ***local_8;
  
  local_28 = 0x7f7fffee;
  local_30 = &PTR_FUN_100dcd500;
  local_10 = 0x7f7fffee;
  local_18 = &PTR_FUN_100dcd500;
  local_8 = &local_30;
  local_20 = param_4;
  FUN_1008b2480(param_1,param_2,param_3,&local_18);
  return;
}

