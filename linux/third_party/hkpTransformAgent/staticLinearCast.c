// hkpTransformAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x121fd00

/* hkpTransformAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpTransformAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  long lVar1;
  long local_98;
  undefined4 local_90;
  hkTransformf *local_88;
  hkpCdBody *local_80;
  hkTransformf local_78 [72];
  
  lVar1 = *(long *)param_1;
  hkTransformf::setMul(local_78,*(hkTransformf **)(param_1 + 0x10),(hkTransformf *)(lVar1 + 0x40));
  local_98 = *(long *)(lVar1 + 0x20);
  local_90 = 0;
  local_88 = local_78;
  local_80 = param_1;
  (**(code **)(*(long *)param_3 + 0xc60 +
              (ulong)*(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 +
                              *(long *)param_3 + (ulong)*(byte *)(local_98 + 0xc) * 0x23) * 0x28))
            (&local_98,param_2,param_3,param_4,param_5);
  return;
}

