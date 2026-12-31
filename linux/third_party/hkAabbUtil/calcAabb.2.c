// hkAabbUtil::calcAabb(hkVector4f const*, int, hkAabb&)  Linux 0x137f9e0

/* WARNING: Removing unreachable block (ram,0x0137fa3b) */
/* WARNING: Removing unreachable block (ram,0x0137fa36) */
/* hkAabbUtil::calcAabb(hkVector4f const*, int, hkAabb&) */

void hkAabbUtil::calcAabb(hkVector4f *param_1,int param_2,hkAabb *param_3)

{
  hkVector4f *phVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar4 = (undefined1  [16])g_vectorfConstants._528_16_;
  uVar2 = g_vectorfConstants._536_4_;
  uVar3 = g_vectorfConstants._540_4_;
  *(undefined1 (*) [16])param_3 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar6._0_8_ = auVar4._0_8_ ^ 0x8000000080000000;
  auVar6._8_4_ = uVar2 ^ 0x80000000;
  auVar6._12_4_ = uVar3 ^ 0x80000000;
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar6;
  if (0 < param_2) {
    phVar1 = param_1 + (ulong)(param_2 - 1) * 0x10 + 0x10;
    do {
      auVar4 = minps(auVar4,*(undefined1 (*) [16])param_1);
      *(undefined1 (*) [16])param_3 = auVar4;
      auVar6 = maxps(auVar6,*(undefined1 (*) [16])param_1);
      param_1 = param_1 + 0x10;
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar6;
    } while (param_1 != phVar1);
    auVar5._0_8_ = auVar4._0_8_ << 0x20;
    auVar5._8_8_ = auVar4._8_8_ << 0x20 | auVar4._0_8_ >> 0x20;
    auVar4._0_8_ = auVar6._0_8_ << 0x20;
    auVar4._8_8_ = auVar6._8_8_ << 0x20 | auVar6._0_8_ >> 0x20;
    *(undefined1 (*) [16])param_3 = auVar5 >> 0x20;
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar4 >> 0x20;
  }
  return;
}

