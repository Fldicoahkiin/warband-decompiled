// hkpFirstPersonGun::sweepSphere(hkpWorld const*, hkVector4f const&, float, hkVector4f const&, hkpFirstPersonGun::SweepSphereOut&)  Linux 0x13205f0

/* hkpFirstPersonGun::sweepSphere(hkpWorld const*, hkVector4f const&, float, hkVector4f const&,
   hkpFirstPersonGun::SweepSphereOut&) */

undefined8
hkpFirstPersonGun::sweepSphere
          (hkpWorld *param_1,hkVector4f *param_2,float param_3,hkVector4f *param_4,
          SweepSphereOut *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  hkpSphereShape *this;
  undefined8 uVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined **local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  long local_d8;
  long local_c8;
  undefined4 local_c0;
  hkpSphereShape *local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined2 local_86;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined4 local_7c;
  BoundingVolumeData local_78 [56];
  undefined4 local_40;
  
  this = (hkpSphereShape *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  hkpSphereShape::hkpSphereShape(this,param_3);
  local_98 = &local_148;
  local_90 = 0;
  local_88 = 0;
  local_a0 = 0xffffffff;
  local_148 = 0x3f800000;
  uStack_140 = 0;
  local_84 = 0;
  local_138 = 0x3f80000000000000;
  uStack_130 = 0;
  local_80 = 0;
  local_128 = 0;
  uStack_120 = 0x3f800000;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 8);
  local_7c = 0;
  local_7e = 0xff;
  local_7f = 0x7f;
  local_a8 = this;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData(local_78);
  local_7f = 0xdc;
  uStack_dc = 0x7f7fffee;
  local_168 = *(undefined8 *)param_4;
  uStack_160 = *(undefined8 *)(param_4 + 8);
  local_87 = 8;
  local_40 = 0xbf800000;
  local_86 = 0;
  local_100 = 0x7f7fffee;
  local_108 = &PTR__hkpClosestCdPointCollector_019c3770;
  local_d8 = 0;
  local_158 = 0x34000000;
  local_154 = 0x34000000;
  hkpWorld::linearCast
            (param_1,(hkpCollidable *)&local_a8,(hkpLinearCastInput *)&local_168,
             (hkpCdPointCollector *)&local_108,(hkpCdPointCollector *)0x0);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar6 = uVar1 == *(uint *)(this + 8);
      if (bVar6) {
        *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
  if (local_d8 == 0) {
    *(undefined8 *)(param_5 + 0x28) = 0;
    uVar4 = 1;
    uVar2 = *(undefined8 *)param_4;
    uVar3 = *(undefined8 *)(param_4 + 8);
    *(undefined4 *)(param_5 + 0x20) = 0xffffffff;
    *(undefined8 *)param_5 = uVar2;
    *(undefined8 *)(param_5 + 8) = uVar3;
    *(undefined8 *)(param_5 + 0x10) = 0;
    *(undefined8 *)(param_5 + 0x18) = 0;
  }
  else {
    lVar5 = 0;
    *(undefined8 *)param_5 = local_f8;
    *(undefined8 *)(param_5 + 8) = uStack_f0;
    *(ulong *)(param_5 + 0x10) = CONCAT44(uStack_e4,local_e8);
    *(ulong *)(param_5 + 0x18) = CONCAT44(uStack_dc,uStack_e0);
    if (*(char *)(local_c8 + 0x28) == '\x01') {
      lVar5 = *(char *)(local_c8 + 0x20) + local_c8;
    }
    *(long *)(param_5 + 0x28) = lVar5;
    *(undefined4 *)(param_5 + 0x20) = local_c0;
    uVar4 = 0;
  }
  return uVar4;
}

