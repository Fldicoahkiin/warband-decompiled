// hkpCharacterProxy::getCinfo(hkpCharacterProxyCinfo&) const  Linux 0x131a450

/* hkpCharacterProxy::getCinfo(hkpCharacterProxyCinfo&) const */

void __thiscall hkpCharacterProxy::getCinfo(hkpCharacterProxy *this,hkpCharacterProxyCinfo *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 in_XMM5 [16];
  
  puVar2 = (undefined8 *)getPosition(this);
  uVar1 = puVar2[1];
  *(undefined8 *)(param_1 + 0x10) = *puVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(this + 0x80);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0xac);
  uVar1 = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(this + 0xa0);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(this + 0xb0);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(this + 0xb4);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(this + 0xc0);
  auVar5 = minps(ZEXT416(*(uint *)(this + 0xd8) & 0x7fffffff),hkMath::hkSse_floatOne);
  fVar4 = auVar5._0_4_;
  auVar7._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar4) * (float)0x3f000000;
  auVar7._4_4_ = (hkMath::hkSse_floatOne._4_4_ - auVar5._4_4_) * (float)0x3f000000;
  auVar7._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar5._8_4_) * (float)0x3f000000;
  auVar7._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar5._12_4_) * (float)0x3f000000;
  uVar3 = -(uint)((float)0x3f000000 < fVar4);
  auVar5 = sqrtps(in_XMM5,auVar7);
  fVar6 = (float)(~uVar3 & (uint)(fVar4 * fVar4) | uVar3 & (uint)auVar7._0_4_);
  fVar8 = (float)(~uVar3 & (uint)fVar4 | auVar5._0_4_ & uVar3);
  fVar8 = ((((fVar6 * 0.0421632 + 0.024181312) * fVar6 + 0.045470025) * fVar6 + 0.074953005) * fVar6
          + 0.16666752) * fVar6 * fVar8 + fVar8;
  *(float *)(param_1 + 0x78) =
       (float)0x3fc90fdb -
       (float)((~-(uint)(fVar4 < 0.0001) &
                (~uVar3 & (uint)fVar8 | (uint)((float)0x3fc90fdb - (fVar8 + fVar8)) & uVar3) |
               (uint)fVar4 & -(uint)(fVar4 < 0.0001)) ^ *(uint *)(this + 0xd8) & 0x80000000);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(this + 0xdc);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(this + 0xe0);
  param_1[0x84] = *(hkpCharacterProxyCinfo *)(this + 0xe4);
  return;
}

