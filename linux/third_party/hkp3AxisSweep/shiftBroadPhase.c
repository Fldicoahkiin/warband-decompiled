// hkp3AxisSweep::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11de540

/* hkp3AxisSweep::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void hkp3AxisSweep::shiftBroadPhase(hkVector4f *param_1,hkVector4f *param_2,hkArray *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 in_XMM4 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uStack_30 = *(uint *)(param_2 + 8) ^ 0x80000000;
  uStack_2c = *(uint *)(param_2 + 0xc) ^ 0x80000000;
  local_38 = *(uint *)param_2 ^ 0x80000000;
  uStack_34 = *(uint *)(param_2 + 4) ^ 0x80000000;
  (**(code **)(*(long *)param_1 + 0xc0))(param_1,&local_38,&local_28);
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x70);
  auVar7 = rcpps(in_XMM4,auVar1);
  auVar8._0_4_ = *(float *)(param_1 + 0x50) + local_28;
  auVar8._4_4_ = *(float *)(param_1 + 0x54) + fStack_24;
  auVar8._8_4_ = *(float *)(param_1 + 0x58) + fStack_20;
  auVar8._12_4_ = *(float *)(param_1 + 0x5c) + fStack_1c;
  *(undefined1 (*) [16])(param_1 + 0x50) = auVar8;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0xa0);
  auVar9 = rcpps(auVar8,auVar2);
  *(float *)(param_1 + 0x60) =
       ((float)0x40000000 - auVar1._0_4_ * auVar7._0_4_) * auVar7._0_4_ + auVar8._0_4_;
  *(float *)(param_1 + 100) =
       ((float)0x40000000 - auVar1._4_4_ * auVar7._4_4_) * auVar7._4_4_ + auVar8._4_4_;
  *(float *)(param_1 + 0x68) =
       ((float)0x40000000 - auVar1._8_4_ * auVar7._8_4_) * auVar7._8_4_ + auVar8._8_4_;
  *(float *)(param_1 + 0x6c) = auVar8._12_4_ + (float)0x3f800000;
  fVar3 = *(float *)(param_1 + 0x80);
  fVar4 = *(float *)(param_1 + 0x84);
  fVar5 = *(float *)(param_1 + 0x88);
  fVar6 = *(float *)(param_1 + 0x8c);
  *(float *)(param_1 + 0x80) = fVar3 + local_28;
  *(float *)(param_1 + 0x84) = fVar4 + fStack_24;
  *(float *)(param_1 + 0x88) = fVar5 + fStack_20;
  *(float *)(param_1 + 0x8c) = fVar6 + fStack_1c;
  *(float *)(param_1 + 0x90) =
       ((float)0x40000000 - auVar2._0_4_ * auVar9._0_4_) * auVar9._0_4_ + fVar3 + local_28;
  *(float *)(param_1 + 0x94) =
       ((float)0x40000000 - auVar2._4_4_ * auVar9._4_4_) * auVar9._4_4_ + fVar4 + fStack_24;
  *(float *)(param_1 + 0x98) =
       ((float)0x40000000 - auVar2._8_4_ * auVar9._8_4_) * auVar9._8_4_ + fVar5 + fStack_20;
  *(float *)(param_1 + 0x9c) = fVar6 + fStack_1c + (float)0x3f800000;
  *(float *)param_3 = -local_28;
  *(float *)(param_3 + 4) = -fStack_24;
  *(float *)(param_3 + 8) = -fStack_20;
  *(float *)(param_3 + 0xc) = -fStack_1c;
  return;
}

