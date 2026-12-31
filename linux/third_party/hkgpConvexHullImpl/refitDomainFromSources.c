// hkgpConvexHullImpl::refitDomainFromSources()  Linux 0x13ccdf0

/* WARNING: Removing unreachable block (ram,0x013ccf54) */
/* WARNING: Removing unreachable block (ram,0x013ccf2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkgpConvexHullImpl::refitDomainFromSources() */

void __thiscall hkgpConvexHullImpl::refitDomainFromSources(hkgpConvexHullImpl *this)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  long in_FS_OFFSET;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  float fVar17;
  undefined1 auVar14 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 (*local_278) [16];
  int local_270;
  int local_26c;
  hkErrStream local_268 [32];
  uint local_248;
  uint uStack_244;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar7 = *(int *)(this + 0x38);
  local_270 = 0;
  local_278 = (undefined1 (*) [16])0x0;
  local_26c = -0x80000000;
  if (iVar7 < 1) {
    local_270 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,iVar7,0x10);
  }
  local_270 = local_270 + iVar7;
  pauVar8 = local_278;
  for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    uVar5 = puVar2[3];
    *(undefined8 *)*pauVar8 = puVar2[2];
    *(undefined8 *)(*pauVar8 + 8) = uVar5;
    pauVar8 = pauVar8 + 1;
  }
  if (local_270 != 0) {
    auVar18 = *local_278;
    auVar21 = auVar18;
    if (local_270 < 2) {
      iVar7 = local_270;
    }
    else {
      pauVar8 = local_278;
      do {
        pauVar1 = pauVar8 + 1;
        pauVar8 = pauVar8 + 1;
        auVar18 = minps(auVar18,*pauVar1);
        auVar21 = maxps(auVar21,*pauVar1);
        iVar7 = (local_270 - 2U) * 0x10;
      } while (pauVar8 != local_278 + (ulong)(local_270 - 2U) + 1);
    }
    fVar12 = auVar18._0_4_;
    fVar15 = auVar18._4_4_;
    fVar16 = auVar18._8_4_;
    fVar17 = auVar18._12_4_;
    auVar13._4_4_ = -(uint)(fVar15 < -3.40282e+38);
    auVar13._0_4_ = -(uint)(fVar12 < -3.40282e+38);
    auVar13._8_4_ = -(uint)(fVar16 < -3.40282e+38);
    auVar13._12_4_ = -(uint)(fVar17 < -3.40282e+38);
    auVar18._4_4_ = -(uint)((float)0x7f7fffee < auVar21._4_4_);
    auVar18._0_4_ = -(uint)((float)0x7f7fffee < auVar21._0_4_);
    auVar18._8_4_ = -(uint)((float)0x7f7fffee < auVar21._8_4_);
    auVar18._12_4_ = -(uint)((float)0x7f7fffee < auVar21._12_4_);
    uVar6 = movmskps(0xffff8000,auVar18);
    uVar9 = movmskps(iVar7,auVar13);
    if (((uVar6 | uVar9) & 7) != 0) {
      hkErrStream::hkErrStream(local_268,local_228,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Input domain out of range");
      iVar7 = hkErrorFwd::messageError
                        (0x405a2174,local_228,
                         "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x23c);
      if (iVar7 != 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      auVar13._0_8_ = hkErrStream::~hkErrStream(local_268);
      auVar13._8_8_ = extraout_XMM0_Qb;
    }
    auVar22._0_4_ = auVar21._0_4_ - fVar12;
    auVar22._4_4_ = auVar21._4_4_ - fVar15;
    auVar22._8_4_ = auVar21._8_4_ - fVar16;
    auVar22._12_4_ = auVar21._12_4_ - fVar17;
    auVar18 = maxps(auVar22,_DAT_014f7a70);
    auVar23._0_4_ = auVar18._0_4_ * (float)0x3f000000;
    auVar23._4_4_ = auVar18._4_4_ * (float)0x3f000000;
    auVar23._8_4_ = auVar18._8_4_ * (float)0x3f000000;
    auVar23._12_4_ = auVar18._12_4_ * (float)0x3f000000;
    auVar18 = rcpps(auVar13,auVar23);
    auVar19._0_8_ = CONCAT44(fVar15 + auVar23._4_4_,fVar12 + auVar23._0_4_);
    auVar19._8_4_ = fVar16 + auVar23._8_4_;
    auVar19._12_4_ = fVar17 + auVar23._12_4_;
    auVar20._0_8_ = auVar19._0_8_ << 0x20;
    auVar20._8_8_ = auVar19._8_8_ << 0x20 | (ulong)(uint)(fVar15 + auVar23._4_4_);
    *(undefined1 (*) [16])(this + 0x110) = auVar20 >> 0x20;
    auVar21._0_4_ = ((float)0x40000000 - auVar23._0_4_ * auVar18._0_4_) * auVar18._0_4_ * 8191.0;
    auVar21._4_4_ = ((float)0x40000000 - auVar23._4_4_ * auVar18._4_4_) * auVar18._4_4_ * 8191.0;
    auVar21._8_4_ = ((float)0x40000000 - auVar23._8_4_ * auVar18._8_4_) * auVar18._8_4_ * 8191.0;
    auVar21._12_4_ = 0;
    auVar18 = rcpps(auVar20 >> 0x20,auVar21);
    *(undefined1 (*) [16])(this + 0x120) = auVar21;
    *(float *)(this + 0x130) = ((float)0x40000000 - auVar21._0_4_ * auVar18._0_4_) * auVar18._0_4_;
    *(float *)(this + 0x134) = ((float)0x40000000 - auVar21._4_4_ * auVar18._4_4_) * auVar18._4_4_;
    *(float *)(this + 0x138) = ((float)0x40000000 - auVar21._8_4_ * auVar18._8_4_) * auVar18._8_4_;
    *(undefined4 *)(this + 0x13c) = 0x3f800000;
  }
  auVar18 = _DAT_014f7a40;
  for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    fVar12 = (*(float *)(puVar2 + 2) - *(float *)(this + 0x110)) * *(float *)(this + 0x120);
    fVar15 = (*(float *)((long)puVar2 + 0x14) - *(float *)(this + 0x114)) * *(float *)(this + 0x124)
    ;
    fVar16 = (*(float *)(puVar2 + 3) - *(float *)(this + 0x118)) * *(float *)(this + 0x128);
    fVar17 = (*(float *)((long)puVar2 + 0x1c) - *(float *)(this + 0x11c)) * *(float *)(this + 300);
    uVar6 = -(uint)(fVar12 < 8191.0);
    uVar9 = -(uint)(fVar15 < 8191.0);
    uVar10 = -(uint)(fVar16 < 8191.0);
    uVar11 = -(uint)(fVar17 < 8191.0);
    auVar14._0_4_ = (uint)fVar12 & uVar6;
    auVar14._4_4_ = (uint)fVar15 & uVar9;
    auVar14._8_4_ = (uint)fVar16 & uVar10;
    auVar14._12_4_ = (uint)fVar17 & uVar11;
    auVar4._8_4_ = ~uVar10 & 0x45fff800;
    auVar4._0_8_ = CONCAT44(~uVar9,~uVar6) & 0x45fff80045fff800;
    auVar4._12_4_ = ~uVar11 & 0x45fff800;
    auVar21 = maxps(auVar14 | auVar4,auVar18);
    fVar12 = auVar21._0_4_;
    fVar15 = auVar21._4_4_;
    fVar16 = auVar21._8_4_;
    fVar12 = (float)((uint)(fVar12 - (float)0x3f000000) & -(uint)(fVar12 < 0.0) |
                    ~-(uint)(fVar12 < 0.0) & (uint)(fVar12 + (float)0x3f000000));
    fVar15 = (float)((uint)(fVar15 - (float)0x3f000000) & -(uint)(fVar15 < 0.0) |
                    ~-(uint)(fVar15 < 0.0) & (uint)(fVar15 + (float)0x3f000000));
    fVar16 = (float)((uint)(fVar16 - (float)0x3f000000) & -(uint)(fVar16 < 0.0) |
                    ~-(uint)(fVar16 < 0.0) & (uint)(fVar16 + (float)0x3f000000));
    local_248 = (int)fVar12 ^ -(uint)((float)0x4f000000 <= fVar12);
    uStack_244 = (int)fVar15 ^ -(uint)((float)0x4f000000 <= fVar15);
    *(uint *)(puVar2 + 4) = local_248;
    *(uint *)(puVar2 + 5) = (int)fVar16 ^ -(uint)((float)0x4f000000 <= fVar16);
    *(uint *)((long)puVar2 + 0x24) = uStack_244;
  }
  local_270 = 0;
  if (-1 < local_26c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

