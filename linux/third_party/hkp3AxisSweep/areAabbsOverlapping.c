// hkp3AxisSweep::areAabbsOverlapping(hkpBroadPhaseHandle const*, hkpBroadPhaseHandle const*) const  Linux 0x11de700

/* hkp3AxisSweep::areAabbsOverlapping(hkpBroadPhaseHandle const*, hkpBroadPhaseHandle const*) const
    */

undefined4 __thiscall
hkp3AxisSweep::areAabbsOverlapping
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkpBroadPhaseHandle *param_2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined4 uVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  ulong uVar22;
  undefined1 auVar23 [12];
  
  pauVar1 = (undefined1 (*) [16])(*(long *)(this + 0xb0) + (long)*(int *)param_1 * 0x18);
  pauVar2 = (undefined1 (*) [16])(*(long *)(this + 0xb0) + (long)*(int *)param_2 * 0x18);
  auVar19 = *pauVar1;
  uVar17 = 0;
  auVar4 = *pauVar2;
  auVar23._0_8_ = auVar19._4_8_;
  auVar23._8_4_ = auVar19._8_4_;
  auVar5._10_2_ = 0;
  auVar5._0_10_ = auVar23._0_10_;
  auVar5._12_2_ = auVar19._10_2_;
  auVar9._8_2_ = auVar19._8_2_;
  auVar9._0_8_ = auVar23._0_8_;
  auVar9._10_4_ = auVar5._10_4_;
  auVar20._0_8_ = auVar4._4_8_;
  auVar20._8_4_ = auVar4._8_4_;
  auVar6._10_2_ = 0;
  auVar6._0_10_ = auVar20._0_10_;
  auVar6._12_2_ = auVar4._10_2_;
  auVar10._8_2_ = auVar4._8_2_;
  auVar10._0_8_ = auVar20._0_8_;
  auVar10._10_4_ = auVar6._10_4_;
  uVar22 = (ulong)CONCAT24(auVar19._10_2_,auVar19._4_4_) & 0xffffffff0000ffff;
  auVar21._0_4_ = -(uint)((int)((int)uVar22 - (auVar4._0_4_ & 0xffff)) < 0);
  auVar21._4_4_ = -(uint)((int)(uVar22 >> 0x20) - auVar10._8_4_ < 0);
  auVar21._8_4_ = -(uint)((int)((uint)auVar4._4_2_ - (auVar19._0_4_ & 0xffff)) < 0);
  auVar21._12_4_ =
       -(uint)((int)((auVar6._10_4_ >> 0x10) - auVar9._8_4_) < SUB164((undefined1  [16])0x0,0xc));
  iVar18 = movmskps((int)param_1,auVar21);
  if (iVar18 == 0) {
    uVar22 = *(ulong *)*pauVar1;
    uVar3 = *(ulong *)*pauVar2;
    auVar7._8_4_ = 0;
    auVar7._0_8_ = uVar22;
    auVar7._12_2_ = (short)(uVar22 >> 0x30);
    auVar11._8_2_ = (short)(uVar22 >> 0x20);
    auVar11._0_8_ = uVar22;
    auVar11._10_4_ = auVar7._10_4_;
    auVar15._6_8_ = 0;
    auVar15._0_6_ = auVar11._8_6_;
    auVar13._4_2_ = (short)(uVar22 >> 0x10);
    auVar13._0_4_ = (uint)uVar22;
    auVar13._6_8_ = SUB148(auVar15 << 0x40,6);
    auVar8._8_4_ = 0;
    auVar8._0_8_ = uVar3;
    auVar8._12_2_ = (short)(uVar3 >> 0x30);
    auVar12._8_2_ = (short)(uVar3 >> 0x20);
    auVar12._0_8_ = uVar3;
    auVar12._10_4_ = auVar8._10_4_;
    auVar16._6_8_ = 0;
    auVar16._0_6_ = auVar12._8_6_;
    auVar14._4_2_ = (short)(uVar3 >> 0x10);
    auVar14._0_4_ = (uint)uVar3;
    auVar14._6_8_ = SUB148(auVar16 << 0x40,6);
    auVar19._0_4_ = -(uint)((int)(auVar11._8_4_ - ((uint)uVar3 & 0xffff)) < 0);
    auVar19._4_4_ = -(uint)((int)((auVar7._10_4_ >> 0x10) - auVar14._4_4_) < 0);
    auVar19._8_4_ = -(uint)((int)(auVar12._8_4_ - ((uint)uVar22 & 0xffff)) < 0);
    auVar19._12_4_ =
         -(uint)((int)((auVar8._10_4_ >> 0x10) - auVar13._4_4_) < SUB164((undefined1  [16])0x0,0xc))
    ;
    iVar18 = movmskps(0,auVar19);
    uVar17 = CONCAT31((int3)((uint)iVar18 >> 8),iVar18 == 0);
  }
  return uVar17;
}

