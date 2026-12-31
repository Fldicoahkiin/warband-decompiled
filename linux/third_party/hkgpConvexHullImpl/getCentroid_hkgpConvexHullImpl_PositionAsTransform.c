// hkVector4f const& hkgpConvexHullImpl::getCentroid<hkgpConvexHullImpl::PositionAsTransform>() const  Linux 0x13c6210

/* WARNING: Removing unreachable block (ram,0x013c62b8) */
/* WARNING: Removing unreachable block (ram,0x013c627a) */
/* hkVector4f const& hkgpConvexHullImpl::getCentroid<hkgpConvexHullImpl::PositionAsTransform>()
   const */

hkVector4f * __thiscall
hkgpConvexHullImpl::getCentroid<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl *this)

{
  undefined1 (*pauVar1) [12];
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (*(float *)(this + 0xac) == (float)0x7f7fffee) {
    plVar2 = *(long **)(this + 0x30);
    auVar3 = ZEXT816(0);
    *(undefined1 (*) [16])(this + 0xa0) = auVar3;
    if (plVar2 != (long *)0x0) {
      auVar4 = auVar3;
      do {
        pauVar1 = (undefined1 (*) [12])(plVar2 + 4);
        auVar3._0_4_ = auVar4._0_4_ +
                       (float)(int)*(long *)*pauVar1 * *(float *)(this + 0x130) +
                       *(float *)(this + 0x110);
        auVar3._4_4_ = auVar4._4_4_ +
                       (float)(int)((ulong)*(long *)*pauVar1 >> 0x20) * *(float *)(this + 0x134) +
                       *(float *)(this + 0x114);
        auVar3._8_4_ = auVar4._8_4_ +
                       (float)SUB124(*pauVar1,8) * *(float *)(this + 0x138) +
                       *(float *)(this + 0x118);
        auVar3._12_4_ = auVar4._12_4_ + *(float *)(this + 0x13c) * 0.0 + *(float *)(this + 0x11c);
        *(undefined1 (*) [16])(this + 0xa0) = auVar3;
        plVar2 = (long *)*plVar2;
        auVar4 = auVar3;
      } while (plVar2 != (long *)0x0);
    }
    auVar4 = auVar3;
    if (*(int *)(this + 0x38) != 0) {
      auVar6._0_4_ = (float)*(int *)(this + 0x38);
      auVar6._4_4_ = auVar6._0_4_;
      auVar6._8_4_ = auVar6._0_4_;
      auVar6._12_4_ = auVar6._0_4_;
      auVar6 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar6);
      auVar4._0_4_ = auVar3._0_4_ * auVar6._0_4_;
      auVar4._4_4_ = auVar3._4_4_ * auVar6._4_4_;
      auVar4._8_4_ = auVar3._8_4_ * auVar6._8_4_;
      auVar4._12_4_ = auVar3._12_4_ * auVar6._12_4_;
    }
    auVar5._0_8_ = auVar4._0_8_ << 0x20;
    auVar5._8_8_ = auVar4._8_8_ << 0x20 | auVar4._0_8_ >> 0x20;
    *(undefined1 (*) [16])(this + 0xa0) = auVar5 >> 0x20;
  }
  return (hkVector4f *)(this + 0xa0);
}

