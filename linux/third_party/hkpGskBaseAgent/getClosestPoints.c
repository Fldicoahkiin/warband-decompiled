// hkpGskBaseAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x1204d20

/* hkpGskBaseAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpCdPointCollector&) */

void __thiscall
hkpGskBaseAgent::getClosestPoints
          (hkpGskBaseAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  hkTransformf *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  hkTransformf local_b8 [64];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtGsk";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkTransformf::setMulInverseMul
            (local_b8,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  local_d8 = *(undefined8 *)param_1;
  local_c8 = *(undefined4 *)(param_3 + 0x10);
  local_d0 = *(undefined8 *)param_2;
  local_e0 = *(undefined8 *)(param_1 + 0x10);
  local_e8 = local_b8;
  iVar4 = hkpGsk::getClosestPoint
                    ((GetClosesetPointInput *)&local_e8,(hkpGskCache *)(this + 0x18),
                     (hkVector4f *)&local_108,(hkVector4f *)&local_f8);
  if (iVar4 == 0) {
    local_68 = local_108;
    uStack_64 = uStack_104;
    uStack_60 = uStack_100;
    uStack_5c = uStack_fc;
    local_78 = local_f8;
    uStack_74 = uStack_f4;
    uStack_70 = uStack_f0;
    uStack_6c = uStack_ec;
    local_58 = local_108;
    uStack_54 = uStack_104;
    uStack_50 = uStack_100;
    uStack_4c = uStack_fc;
    local_48 = param_1;
    local_40 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_78);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

