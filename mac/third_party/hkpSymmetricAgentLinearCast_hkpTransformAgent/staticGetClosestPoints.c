// hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints  macOS 0x100895310

/* hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints(hkpCdBody const&,
   hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined **local_a0;
  undefined4 local_98;
  hkpCdPointCollector *local_90;
  long local_88;
  undefined4 local_80;
  undefined1 *local_78;
  hkpCdBody *local_70;
  undefined1 local_68 [64];
  
  local_98 = 0x7f7fffee;
  local_a0 = &PTR_FUN_100dcd500;
  lVar1 = *(long *)param_2;
  local_90 = param_4;
  FUN_1008046f0(local_68,*(undefined8 *)(param_2 + 0x10),lVar1 + 0x40);
  local_88 = *(long *)(lVar1 + 0x20);
  local_80 = 0;
  local_78 = local_68;
  local_70 = param_2;
  (**(code **)(*(long *)param_3 + 0xc58 +
              (ulong)*(byte *)((ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x2b0 +
                              (ulong)*(byte *)(local_88 + 0xc) * 0x23 + *(long *)param_3) * 0x28))
            (&local_88,param_1,param_3,&local_a0);
  return;
}

