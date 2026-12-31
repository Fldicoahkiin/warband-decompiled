// hkpTransformAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100894b90

void FUN_100894b90(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long local_98;
  undefined4 local_90;
  undefined1 *local_88;
  long *local_80;
  undefined1 local_78 [72];
  
  lVar1 = *param_1;
  FUN_1008046f0(local_78,param_1[2],lVar1 + 0x40);
  local_98 = *(long *)(lVar1 + 0x20);
  local_90 = 0;
  local_88 = local_78;
  local_80 = param_1;
  (**(code **)(*param_3 + 0xc60 +
              (ulong)*(byte *)((ulong)*(byte *)(*param_2 + 0xc) + 0x2b0 +
                              (ulong)*(byte *)(local_98 + 0xc) * 0x23 + *param_3) * 0x28))
            (&local_98,param_2,param_3,param_4,param_5);
  return;
}

