// hkgpConvexHull::getCentroid() const  Linux 0x13bb4d0

/* WARNING: Removing unreachable block (ram,0x013bb522) */
/* hkgpConvexHull::getCentroid() const */

long __thiscall hkgpConvexHull::getCentroid(hkgpConvexHull *this)

{
  long lVar1;
  undefined8 *puVar2;
  float fVar5;
  float fVar6;
  undefined1 auVar3 [16];
  float fVar7;
  undefined1 auVar4 [16];
  float fVar8;
  undefined1 auVar9 [16];
  
  lVar1 = *(long *)(this + 0x10);
  if (*(float *)(lVar1 + 0x9c) == (float)0x7f7fffee) {
    puVar2 = *(undefined8 **)(lVar1 + 0x30);
    auVar3 = ZEXT816(0);
    *(undefined1 (*) [16])(lVar1 + 0x90) = auVar3;
    while( true ) {
      fVar5 = auVar3._4_4_;
      fVar6 = auVar3._8_4_;
      fVar7 = auVar3._12_4_;
      if (puVar2 == (undefined8 *)0x0) break;
      auVar3._0_4_ = auVar3._0_4_ + *(float *)(puVar2 + 2);
      auVar3._4_4_ = fVar5 + *(float *)((long)puVar2 + 0x14);
      auVar3._8_4_ = fVar6 + *(float *)(puVar2 + 3);
      auVar3._12_4_ = fVar7 + *(float *)((long)puVar2 + 0x1c);
      *(undefined1 (*) [16])(lVar1 + 0x90) = auVar3;
      puVar2 = (undefined8 *)*puVar2;
    }
    if (*(int *)(lVar1 + 0x38) != 0) {
      fVar8 = (float)*(int *)(lVar1 + 0x38);
      auVar9._4_4_ = fVar8;
      auVar9._0_4_ = fVar8;
      auVar9._8_4_ = fVar8;
      auVar9._12_4_ = fVar8;
      auVar9 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar9);
      auVar3._0_4_ = auVar3._0_4_ * auVar9._0_4_;
      auVar3._4_4_ = fVar5 * auVar9._4_4_;
      auVar3._8_4_ = fVar6 * auVar9._8_4_;
      auVar3._12_4_ = fVar7 * auVar9._12_4_;
    }
    auVar4._0_8_ = auVar3._0_8_ << 0x20;
    auVar4._8_8_ = auVar3._8_8_ << 0x20 | auVar3._0_8_ >> 0x20;
    *(undefined1 (*) [16])(lVar1 + 0x90) = auVar4 >> 0x20;
  }
  return lVar1 + 0x90;
}

