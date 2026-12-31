// hkpTransformAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100895000

void FUN_100895000(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 *local_88;
  long *local_80;
  undefined1 local_78 [72];
  
  lVar1 = *param_2;
  FUN_1008046f0(local_78,param_2[2],lVar1 + 0x40);
  local_98 = *(undefined8 *)(lVar1 + 0x20);
  local_90 = 0;
  local_88 = local_78;
  local_80 = param_2;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x38))
            (*(long **)(param_1 + 0x18),&local_98,param_3,param_4,param_5,param_6);
  return;
}

