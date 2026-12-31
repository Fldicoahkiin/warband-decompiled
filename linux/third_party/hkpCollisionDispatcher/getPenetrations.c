// hkpCollisionDispatcher::getPenetrations(hkpShape const*, hkTransformf const&, hkpShape const*, hkTransformf const&, float, hkpCdBodyPairCollector&)  Linux 0x11ffc00

/* hkpCollisionDispatcher::getPenetrations(hkpShape const*, hkTransformf const&, hkpShape const*,
   hkTransformf const&, float, hkpCdBodyPairCollector&) */

void __thiscall
hkpCollisionDispatcher::getPenetrations
          (hkpCollisionDispatcher *this,hkpShape *param_1,hkTransformf *param_2,hkpShape *param_3,
          hkTransformf *param_4,float param_5,hkpCdBodyPairCollector *param_6)

{
  undefined **local_1d8;
  undefined4 local_1d0;
  undefined **local_1c8 [2];
  undefined **local_1b8;
  undefined **local_1b0;
  undefined **local_1a8;
  undefined **local_1a0;
  undefined4 local_190;
  hkpCollisionDispatcher *local_178;
  undefined4 local_16c;
  float local_168;
  hkpCollisionFilter *local_160;
  undefined ***local_158;
  hkpShape *local_118;
  undefined4 local_110;
  hkTransformf *local_108;
  undefined8 local_100;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined2 local_f6;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined4 local_ec;
  BoundingVolumeData local_e8 [56];
  undefined4 local_b0;
  hkpShape *local_a8;
  undefined4 local_a0;
  hkTransformf *local_98;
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
  
  hkpCollisionFilter::hkpCollisionFilter((hkpCollisionFilter *)local_1c8);
  local_1c8[0] = &PTR__hkpNullCollisionFilter_019c1490;
  local_1b8 = &PTR__hkpNullCollisionFilter_019c1500;
  local_1b0 = &PTR_isCollisionEnabled_019c1528;
  local_1a0 = &PTR__hkpNullCollisionFilter_019c1588;
  local_1a8 = &PTR_isCollisionEnabled_019c1560;
  local_190 = 1;
  local_1d0 = 0xffff0001;
  local_1d8 = &PTR__hkpDefaultConvexListFilter_019bf950;
  local_158 = &local_1d8;
  local_16c = 0;
  local_100 = 0;
  local_110 = 0xffffffff;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_ee = 0xff;
  local_ef = 0x7f;
  local_178 = this;
  local_168 = param_5;
  local_160 = (hkpCollisionFilter *)local_1c8;
  local_118 = param_1;
  local_108 = param_2;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData(local_e8);
  local_b0 = 0xbf800000;
  local_ef = 0xdc;
  local_f7 = 8;
  local_f6 = 0;
  local_90 = 0;
  local_a0 = 0xffffffff;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_7e = 0xff;
  local_7f = 0x7f;
  local_a8 = param_3;
  local_98 = param_4;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData(local_78);
  local_40 = 0xbf800000;
  local_7f = 0xdc;
  local_87 = 8;
  local_86 = 0;
  (**(code **)(this + (ulong)(byte)this[(ulong)(byte)param_3[0xc] + 0x2b0 +
                                        (ulong)(byte)param_1[0xc] * 0x23] * 0x28 + 0xc50))
            (&local_118,&local_a8,&local_178,param_6);
  local_1d8 = &PTR__hkBaseObject_0196b1b0;
  hkpNullCollisionFilter::~hkpNullCollisionFilter((hkpNullCollisionFilter *)local_1c8);
  return;
}

