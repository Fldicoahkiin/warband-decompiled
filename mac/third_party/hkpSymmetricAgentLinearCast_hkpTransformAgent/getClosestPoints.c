// hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints  macOS 0x100895720

/* hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpCdPointCollector&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints
          (hkpSymmetricAgentLinearCast<hkpTransformAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined **local_b0;
  undefined4 local_a8;
  hkpCdPointCollector *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 *local_88;
  hkpCdBody *local_80;
  undefined1 local_78 [72];
  
  local_a8 = 0x7f7fffee;
  local_b0 = &PTR_FUN_100dcd500;
  lVar1 = *(long *)param_2;
  local_a0 = param_4;
  FUN_1008046f0(local_78,*(undefined8 *)(param_2 + 0x10),lVar1 + 0x40);
  local_98 = *(undefined8 *)(lVar1 + 0x20);
  local_90 = 0;
  local_88 = local_78;
  local_80 = param_2;
  (**(code **)(**(long **)(this + 0x18) + 0x30))
            (*(long **)(this + 0x18),&local_98,param_1,param_3,&local_b0);
  return;
}

