// hkAabbUtil::calcAabb(hkVector4f const* const*, int, hkAabb&)  Linux 0x137fdd0

/* WARNING: Removing unreachable block (ram,0x0137fe26) */
/* WARNING: Removing unreachable block (ram,0x0137fe21) */
/* hkAabbUtil::calcAabb(hkVector4f const* const*, int, hkAabb&) */

void hkAabbUtil::calcAabb(hkVector4f **param_1,int param_2,hkAabb *param_3)

{
  hkVector4f *phVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  auVar5 = (undefined1  [16])g_vectorfConstants._528_16_;
  uVar2 = g_vectorfConstants._536_4_;
  uVar3 = g_vectorfConstants._540_4_;
  *(undefined1 (*) [16])param_3 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar7._0_8_ = auVar5._0_8_ ^ 0x8000000080000000;
  auVar7._8_4_ = uVar2 ^ 0x80000000;
  auVar7._12_4_ = uVar3 ^ 0x80000000;
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar7;
  if (0 < param_2) {
    lVar4 = 0;
    do {
      phVar1 = param_1[lVar4];
      lVar4 = lVar4 + 1;
      auVar5 = minps(auVar5,*(undefined1 (*) [16])phVar1);
      *(undefined1 (*) [16])param_3 = auVar5;
      auVar7 = maxps(auVar7,*(undefined1 (*) [16])phVar1);
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar7;
    } while ((int)lVar4 < param_2);
    auVar6._0_8_ = auVar5._0_8_ << 0x20;
    auVar6._8_8_ = auVar5._8_8_ << 0x20 | auVar5._0_8_ >> 0x20;
    auVar5._0_8_ = auVar7._0_8_ << 0x20;
    auVar5._8_8_ = auVar7._8_8_ << 0x20 | auVar7._0_8_ >> 0x20;
    *(undefined1 (*) [16])param_3 = auVar6 >> 0x20;
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar5 >> 0x20;
  }
  return;
}

