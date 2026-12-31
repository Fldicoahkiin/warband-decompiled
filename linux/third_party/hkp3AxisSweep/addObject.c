// hkp3AxisSweep::addObject(hkpBroadPhaseHandle*, hkAabb const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  Linux 0x11de930

/* hkp3AxisSweep::addObject(hkpBroadPhaseHandle*, hkAabb const&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&, bool) */

void __thiscall
hkp3AxisSweep::addObject
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkAabb *param_2,hkArray *param_3,
          bool param_4)

{
  float fVar1;
  float fVar4;
  float fVar5;
  undefined1 auVar2 [16];
  float fVar6;
  undefined1 auVar3 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined1 local_18 [16];
  
  auVar7._0_4_ = (*(float *)param_2 + *(float *)(this + 0x80)) * *(float *)(this + 0xa0);
  auVar7._4_4_ = (*(float *)(param_2 + 4) + *(float *)(this + 0x84)) * *(float *)(this + 0xa4);
  auVar7._8_4_ = (*(float *)(param_2 + 8) + *(float *)(this + 0x88)) * *(float *)(this + 0xa8);
  auVar7._12_4_ = (*(float *)(param_2 + 0xc) + *(float *)(this + 0x8c)) * *(float *)(this + 0xac);
  auVar8 = minps(auVar7,hkAabbUtil::hkAabbUint32MaxVal);
  auVar8 = maxps(auVar8,ZEXT816(0));
  fVar1 = auVar8._0_4_;
  fVar4 = auVar8._4_4_;
  fVar5 = auVar8._8_4_;
  fVar6 = auVar8._12_4_;
  auVar9._0_4_ = fVar1 - (float)(-(uint)((float)0x4f000000 <= fVar1) & 0x4f000000);
  auVar9._4_4_ = fVar4 - (float)(-(uint)((float)0x4f000000 <= fVar4) & 0x4f000000);
  auVar9._8_4_ = fVar5 - (float)(-(uint)((float)0x4f000000 <= fVar5) & 0x4f000000);
  auVar9._12_4_ = fVar6 - (float)(-(uint)((float)0x4f000000 <= fVar6) & 0x4f000000);
  auVar8 = maxps(auVar9,ZEXT816(0));
  local_28 = (int)auVar8._0_4_ + (uint)((float)0x4f000000 <= fVar1) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar1);
  uStack_24 = (int)auVar8._4_4_ + (uint)((float)0x4f000000 <= fVar4) * -0x80000000 |
              -(uint)(4.2949673e+09 <= fVar4);
  uStack_20 = (int)auVar8._8_4_ + (uint)((float)0x4f000000 <= fVar5) * -0x80000000 |
              -(uint)(4.2949673e+09 <= fVar5);
  uStack_1c = (int)auVar8._12_4_ + (uint)((float)0x4f000000 <= fVar6) * -0x80000000 |
              -(uint)(4.2949673e+09 <= fVar6);
  auVar2._0_4_ = (*(float *)(param_2 + 0x10) + *(float *)(this + 0x90)) * *(float *)(this + 0xa0);
  auVar2._4_4_ = (*(float *)(param_2 + 0x14) + *(float *)(this + 0x94)) * *(float *)(this + 0xa4);
  auVar2._8_4_ = (*(float *)(param_2 + 0x18) + *(float *)(this + 0x98)) * *(float *)(this + 0xa8);
  auVar2._12_4_ = (*(float *)(param_2 + 0x1c) + *(float *)(this + 0x9c)) * *(float *)(this + 0xac);
  auVar8 = minps(auVar2,hkAabbUtil::hkAabbUint32MaxVal);
  auVar8 = maxps(auVar8,ZEXT816(0));
  fVar1 = auVar8._0_4_;
  fVar4 = auVar8._4_4_;
  fVar5 = auVar8._8_4_;
  fVar6 = auVar8._12_4_;
  auVar3._0_4_ = fVar1 - (float)(-(uint)((float)0x4f000000 <= fVar1) & 0x4f000000);
  auVar3._4_4_ = fVar4 - (float)(-(uint)((float)0x4f000000 <= fVar4) & 0x4f000000);
  auVar3._8_4_ = fVar5 - (float)(-(uint)((float)0x4f000000 <= fVar5) & 0x4f000000);
  auVar3._12_4_ = fVar6 - (float)(-(uint)((float)0x4f000000 <= fVar6) & 0x4f000000);
  auVar8 = maxps(auVar3,ZEXT816(0));
  local_18._0_4_ = (int)auVar8._0_4_ + (uint)((float)0x4f000000 <= fVar1) * -0x80000000;
  local_18._4_4_ = (int)auVar8._4_4_ + (uint)((float)0x4f000000 <= fVar4) * -0x80000000;
  local_18._8_4_ = (int)auVar8._8_4_ + (uint)((float)0x4f000000 <= fVar5) * -0x80000000;
  local_18._12_4_ = (int)auVar8._12_4_ + (uint)((float)0x4f000000 <= fVar6) * -0x80000000;
  auVar8._4_4_ = -(uint)(4.2949673e+09 <= fVar4);
  auVar8._0_4_ = -(uint)(4.2949673e+09 <= fVar1);
  auVar8._8_4_ = -(uint)(4.2949673e+09 <= fVar5);
  auVar8._12_4_ = -(uint)(4.2949673e+09 <= fVar6);
  local_18 = local_18 | auVar8;
  (**(code **)(*(long *)this + 0x38))(this,param_1,&local_28,param_3,param_4);
  return;
}

