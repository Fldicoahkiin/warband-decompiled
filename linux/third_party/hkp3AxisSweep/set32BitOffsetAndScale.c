// hkp3AxisSweep::set32BitOffsetAndScale(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x11de680

/* WARNING: Removing unreachable block (ram,0x011de6f0) */
/* WARNING: Removing unreachable block (ram,0x011de6de) */
/* WARNING: Removing unreachable block (ram,0x011de6d4) */
/* hkp3AxisSweep::set32BitOffsetAndScale(hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkp3AxisSweep::set32BitOffsetAndScale
          (hkp3AxisSweep *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  undefined8 uVar1;
  float fVar6;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x88) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x98) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0xa8) = uVar1;
  auVar5 = *(undefined1 (*) [16])param_1;
  auVar2._0_8_ = CONCAT44(*(float *)(this + 0x44) - *(float *)(this + 0x34),
                          *(float *)(this + 0x40) - *(float *)(this + 0x30));
  auVar2._8_4_ = *(float *)(this + 0x48) - *(float *)(this + 0x38);
  auVar2._12_4_ = 0x3f800000;
  auVar3 = divps(auVar2,s_MaxVal);
  auVar7._8_4_ = auVar2._8_4_;
  auVar7._0_8_ = auVar2._0_8_;
  auVar7._12_4_ = 0x3f800000;
  auVar7 = divps(s_MaxVal,auVar7);
  fVar6 = auVar3._4_4_ + auVar5._4_4_;
  auVar4._0_8_ = CONCAT44(fVar6,auVar3._0_4_ + auVar5._0_4_);
  auVar4._8_4_ = auVar3._8_4_ + auVar5._8_4_;
  auVar4._12_4_ = auVar3._12_4_ + auVar5._12_4_;
  auVar3._0_8_ = auVar5._0_8_ << 0x20;
  auVar3._8_8_ = auVar5._8_8_ << 0x20 | auVar5._0_8_ >> 0x20;
  auVar5._0_8_ = auVar4._0_8_ << 0x20;
  auVar5._8_8_ = auVar4._8_8_ << 0x20 | (ulong)(uint)fVar6;
  *(undefined1 (*) [16])(this + 0x50) = auVar3 >> 0x20;
  *(undefined1 (*) [16])(this + 0x60) = auVar5 >> 0x20;
  auVar8._0_8_ = auVar7._0_8_ << 0x20;
  auVar8._8_8_ = auVar7._8_8_ << 0x20 | auVar7._0_8_ >> 0x20;
  *(undefined1 (*) [16])(this + 0x70) = auVar8 >> 0x20;
  return;
}

