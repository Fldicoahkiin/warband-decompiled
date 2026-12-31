// hkpTriangleShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Linux 0x1221fc0

/* hkpTriangleShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&,
   hkVector4fComparison const&) const */

void __thiscall
hkpTriangleShape::castRayBundle
          (hkpTriangleShape *this,hkpShapeRayBundleCastInput *param_1,
          hkpShapeRayBundleCastOutput *param_2,hkVector4fComparison *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  undefined8 *in_FS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrayBundleTriangle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_38 = *(undefined8 *)param_3;
  uStack_30 = *(undefined8 *)(param_3 + 8);
  local_118 = *(undefined4 *)(param_2 + 0x10);
  local_108 = 0;
  uStack_100 = 0;
  local_98 = *(undefined8 *)param_1;
  uStack_90 = *(undefined8 *)(param_1 + 8);
  uStack_110 = *(undefined4 *)(param_2 + 0xb0);
  local_f8 = 0;
  uStack_f0 = 0;
  local_88 = *(undefined8 *)(param_1 + 0x10);
  uStack_80 = *(undefined8 *)(param_1 + 0x18);
  local_e8 = 0;
  uStack_e0 = 0;
  local_78 = *(undefined8 *)(param_1 + 0x20);
  uStack_70 = *(undefined8 *)(param_1 + 0x28);
  local_68 = *(undefined8 *)(param_1 + 0x30);
  uStack_60 = *(undefined8 *)(param_1 + 0x38);
  local_58 = *(undefined8 *)(param_1 + 0x40);
  uStack_50 = *(undefined8 *)(param_1 + 0x48);
  local_48 = *(undefined8 *)(param_1 + 0x50);
  uStack_40 = *(undefined8 *)(param_1 + 0x58);
  local_128 = 0x38d1b717;
  uStack_124 = 0x38d1b717;
  uStack_120 = 0x38d1b717;
  uStack_11c = 0x38d1b717;
  uStack_10c = *(undefined4 *)(param_2 + 0x100);
  uStack_114 = *(undefined4 *)(param_2 + 0x60);
  uVar5 = hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect
                    ((hkcdRayBundle *)&local_98,(hkVector4f *)(this + 0x20),
                     (hkVector4f *)(this + 0x30),(hkVector4f *)(this + 0x40),
                     (hkSimdFloat32 *)&local_128,(hkFourTransposedPointsf *)&local_108,
                     (hkVector4f *)&local_118);
  auVar4._4_4_ = extraout_XMM0_Db;
  auVar4._0_4_ = extraout_XMM0_Da;
  auVar4._8_4_ = extraout_XMM0_Dc;
  auVar4._12_4_ = extraout_XMM0_Dd;
  uVar6 = movmskps(uVar5,auVar4);
  if ((uVar6 & 1) != 0) {
    *(undefined4 *)param_2 = (undefined4)local_108;
    *(undefined4 *)(param_2 + 4) = (undefined4)local_f8;
    *(undefined4 *)(param_2 + 8) = (undefined4)local_e8;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = local_118;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x40) * 4 + 0x20) = 0xffffffff;
  }
  if ((uVar6 & 2) != 0) {
    *(undefined4 *)(param_2 + 0x60) = uStack_114;
    *(ulong *)(param_2 + 0x50) = CONCAT44(local_f8._4_4_,local_108._4_4_);
    *(ulong *)(param_2 + 0x58) = local_e8 >> 0x20;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x90) * 4 + 0x70) = 0xffffffff;
  }
  if ((uVar6 & 4) != 0) {
    *(undefined4 *)(param_2 + 0xb0) = uStack_110;
    *(ulong *)(param_2 + 0xa0) = CONCAT44((undefined4)uStack_f0,(undefined4)uStack_100);
    *(ulong *)(param_2 + 0xa8) = uStack_e0 & 0xffffffff;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0xe0) * 4 + 0xc0) = 0xffffffff;
  }
  if ((uVar6 & 8) != 0) {
    *(undefined4 *)(param_2 + 0x100) = uStack_10c;
    *(ulong *)(param_2 + 0xf0) = CONCAT44(uStack_f0._4_4_,uStack_100._4_4_);
    *(ulong *)(param_2 + 0xf8) = uStack_e0 >> 0x20;
    *(undefined4 *)(param_2 + (long)*(int *)(param_2 + 0x130) * 4 + 0x110) = 0xffffffff;
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

