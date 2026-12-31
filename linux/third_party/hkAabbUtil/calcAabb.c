// hkAabbUtil::calcAabb(float const*, int, int, hkAabb&)  Linux 0x137f960

/* WARNING: Removing unreachable block (ram,0x0137f9c0) */
/* WARNING: Removing unreachable block (ram,0x0137f9bb) */
/* hkAabbUtil::calcAabb(float const*, int, int, hkAabb&) */

void hkAabbUtil::calcAabb(float *param_1,int param_2,int param_3,hkAabb *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar8 = (undefined1  [16])g_vectorfConstants._528_16_;
  uVar1 = g_vectorfConstants._536_4_;
  uVar2 = g_vectorfConstants._540_4_;
  *(undefined1 (*) [16])param_4 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar10._0_8_ = auVar8._0_8_ ^ 0x8000000080000000;
  auVar10._8_4_ = uVar1 ^ 0x80000000;
  auVar10._12_4_ = uVar2 ^ 0x80000000;
  *(undefined1 (*) [16])(param_4 + 0x10) = auVar10;
  if (0 < param_2) {
    iVar7 = 0;
    do {
      auVar6 = *(undefined1 (*) [12])param_1;
      auVar5 = *(undefined1 (*) [12])param_1;
      iVar7 = iVar7 + 1;
      param_1 = (float *)(*(undefined1 (*) [12])param_1 + param_3);
      auVar3._12_4_ = 0;
      auVar3._0_12_ = auVar5;
      auVar8 = minps(auVar8,auVar3);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = auVar6;
      auVar10 = maxps(auVar10,auVar4);
      *(undefined1 (*) [16])param_4 = auVar8;
      *(undefined1 (*) [16])(param_4 + 0x10) = auVar10;
    } while (iVar7 != param_2);
    auVar9._0_8_ = auVar8._0_8_ << 0x20;
    auVar9._8_8_ = auVar8._8_8_ << 0x20 | auVar8._0_8_ >> 0x20;
    auVar8._0_8_ = auVar10._0_8_ << 0x20;
    auVar8._8_8_ = auVar10._8_8_ << 0x20 | auVar10._0_8_ >> 0x20;
    *(undefined1 (*) [16])param_4 = auVar9 >> 0x20;
    *(undefined1 (*) [16])(param_4 + 0x10) = auVar8 >> 0x20;
  }
  return;
}

