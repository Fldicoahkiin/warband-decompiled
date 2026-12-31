// hkgpConvexHullImpl::build(hkVector4f const*, int, bool, hkgpConvexHullImpl const*)  Linux 0x13cf1d0

/* WARNING: Removing unreachable block (ram,0x013d0d9c) */
/* WARNING: Removing unreachable block (ram,0x013d0c3c) */
/* WARNING: Removing unreachable block (ram,0x013d0dc2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkgpConvexHullImpl::build(hkVector4f const*, int, bool, hkgpConvexHullImpl const*) */

hkVector4f * __thiscall
hkgpConvexHullImpl::build
          (hkgpConvexHullImpl *this,hkVector4f *param_1,int param_2,bool param_3,
          hkgpConvexHullImpl *param_4)

{
  hkgpConvexHullImpl *phVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  hkVector4f *phVar22;
  long lVar23;
  hkVector4f *phVar24;
  undefined1 *puVar25;
  int iVar26;
  long lVar27;
  long *plVar28;
  int iVar29;
  undefined1 *puVar30;
  long lVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  long *plVar35;
  int iVar36;
  int iVar37;
  long in_FS_OFFSET;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  float fVar42;
  undefined1 auVar45 [12];
  float fVar43;
  float fVar44;
  undefined1 auVar46 [12];
  undefined1 auVar47 [12];
  float fVar61;
  float fVar64;
  float fVar67;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar62;
  float fVar65;
  undefined1 auVar52 [16];
  float fVar63;
  float fVar66;
  float fVar68;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar69 [12];
  float fVar84;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar85;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar86 [12];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar98 [16];
  float fVar99;
  undefined8 local_338;
  undefined8 uStack_330;
  uint local_2d0;
  hkVector4f *local_288;
  int local_280;
  uint local_27c;
  long local_268;
  undefined4 local_260;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != 0) && (((ulong)param_1 & 0xf) != 0)) {
    local_288 = (hkVector4f *)0x0;
    local_280 = 0;
    local_27c = 0x80000000;
    if (0 < param_2) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_288,param_2,0x10);
      lVar31 = 0;
      do {
        phVar22 = param_1 + lVar31;
        uVar14 = *(undefined8 *)(phVar22 + 8);
        phVar24 = local_288 + lVar31;
        lVar31 = lVar31 + 0x10;
        *(undefined8 *)phVar24 = *(undefined8 *)phVar22;
        *(undefined8 *)(phVar24 + 8) = uVar14;
      } while (lVar31 != ((ulong)(param_2 - 1) + 1) * 0x10);
    }
    local_280 = param_2;
    phVar22 = (hkVector4f *)build(this,local_288,param_2,param_3,param_4);
    local_280 = 0;
    if (-1 < (int)local_27c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_288,local_27c << 4);
      phVar22 = (hkVector4f *)((ulong)phVar22 & 0xffffffff);
    }
    goto LAB_013cf738;
  }
  lVar31 = *(long *)(this + 0x28);
  if (lVar31 != 0) {
    do {
      if (*(long *)(lVar31 + 0xa08) == 0) {
        *(long *)(this + 0x28) = *(long *)(lVar31 + 0xa10);
      }
      else {
        *(undefined8 *)(*(long *)(lVar31 + 0xa08) + 0xa10) = *(undefined8 *)(lVar31 + 0xa10);
      }
      if (*(long *)(lVar31 + 0xa10) != 0) {
        *(undefined8 *)(*(long *)(lVar31 + 0xa10) + 0xa08) = *(undefined8 *)(lVar31 + 0xa08);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar31,0xa20);
      lVar31 = *(long *)(this + 0x28);
    } while (lVar31 != 0);
  }
  lVar31 = *(long *)(this + 0x40);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (lVar31 != 0) {
    do {
      if (*(long *)(lVar31 + 0x1008) == 0) {
        *(long *)(this + 0x40) = *(long *)(lVar31 + 0x1010);
      }
      else {
        *(undefined8 *)(*(long *)(lVar31 + 0x1008) + 0x1010) = *(undefined8 *)(lVar31 + 0x1010);
      }
      if (*(long *)(lVar31 + 0x1010) != 0) {
        *(undefined8 *)(*(long *)(lVar31 + 0x1010) + 0x1008) = *(undefined8 *)(lVar31 + 0x1008);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar31,0x1020);
      lVar31 = *(long *)(this + 0x40);
    } while (lVar31 != 0);
  }
  puVar30 = g_vectorfConstants;
  auVar49 = ZEXT816(0);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  auVar89._12_4_ = 0;
  auVar89._0_12_ = ZEXT412((uint)0x7f7fffee) << 0x40;
  *(undefined1 (*) [16])(this + 0x90) = auVar89 << 0x20;
  *(undefined1 (*) [16])(this + 0xa0) = auVar89 << 0x20;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(this + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(this + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(this + 0xbc) = 0x7f7fffee;
  *(undefined4 *)(this + 0xc0) = 0xff7fffee;
  *(undefined4 *)(this + 0xc4) = 0xff7fffee;
  *(undefined4 *)(this + 200) = 0xff7fffee;
  *(undefined4 *)(this + 0xcc) = 0xff7fffee;
  *(undefined4 *)(this + 0xd0) = 0x7f7fffee;
  *(undefined4 *)(this + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(this + 0xd8) = 0x7f7fffee;
  *(undefined4 *)(this + 0xdc) = 0x7f7fffee;
  *(undefined4 *)(this + 0xe0) = 0xff7fffee;
  *(undefined4 *)(this + 0xe4) = 0xff7fffee;
  *(undefined4 *)(this + 0xe8) = 0xff7fffee;
  *(undefined4 *)(this + 0xec) = 0xff7fffee;
  this[0x1ec] = (hkgpConvexHullImpl)0x0;
  this[0x1ee] = (hkgpConvexHullImpl)0x0;
  this[0x1ed] = (hkgpConvexHullImpl)0x0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x140) = 0x3f800000;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined8 *)(this + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0x3f800000;
  *(undefined1 (*) [16])(this + 0x170) = auVar49;
  *(undefined1 (*) [16])(this + 0x180) = auVar49;
  *(undefined4 *)(this + 400) = 0x3f800000;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0x3f800000;
  *(undefined1 (*) [16])(this + 0xf0) = auVar49;
  *(undefined1 (*) [16])(this + 0x1c0) = auVar49;
  *(undefined1 (*) [16])(this + 0x1d0) = auVar49;
  *(undefined4 *)(this + 0x1e0) = 0xffffffff;
  *(undefined1 (*) [16])(this + 0x120) = auVar49;
  *(undefined1 (*) [16])(this + 0x130) = auVar49;
  *(undefined1 (*) [16])(this + 0x110) = auVar49;
  if (!param_3) {
    *(undefined1 (*) [16])(this + 0x100) = auVar49;
  }
  phVar22 = (hkVector4f *)0xffffffff;
  if (param_2 < 1) goto LAB_013cf738;
  if (param_4 == (hkgpConvexHullImpl *)0x0) {
    if (this[0xc] == (hkgpConvexHullImpl)0x0) {
      auVar89 = *(undefined1 (*) [16])param_1;
      auVar49 = auVar89;
      if (param_2 == 1) {
        local_2d0 = 0xffffffff;
      }
      else {
        local_2d0 = param_2 - 2;
        puVar30 = param_1 + (ulong)local_2d0 * 0x10 + 0x10;
        phVar22 = param_1;
        do {
          phVar24 = phVar22 + 0x10;
          phVar22 = phVar22 + 0x10;
          auVar49 = minps(auVar49,*(undefined1 (*) [16])phVar24);
          auVar89 = maxps(auVar89,*(undefined1 (*) [16])phVar24);
        } while (phVar22 != (hkVector4f *)puVar30);
      }
      fVar42 = auVar49._0_4_;
      fVar61 = auVar49._4_4_;
      fVar64 = auVar49._8_4_;
      fVar67 = auVar49._12_4_;
      auVar49._4_4_ = -(uint)((float)0x7f7fffee < auVar89._4_4_);
      auVar49._0_4_ = -(uint)((float)0x7f7fffee < auVar89._0_4_);
      auVar49._8_4_ = -(uint)((float)0x7f7fffee < auVar89._8_4_);
      auVar49._12_4_ = -(uint)((float)0x7f7fffee < auVar89._12_4_);
      auVar97._4_4_ = -(uint)(fVar61 < -3.40282e+38);
      auVar97._0_4_ = -(uint)(fVar42 < -3.40282e+38);
      auVar97._8_4_ = -(uint)(fVar64 < -3.40282e+38);
      auVar97._12_4_ = -(uint)(fVar67 < -3.40282e+38);
      uVar21 = movmskps((int)phVar22,auVar49);
      uVar38 = movmskps((int)puVar30,auVar97);
      if (((uVar21 | uVar38) & 7) != 0) {
        hkErrStream::hkErrStream((hkErrStream *)&local_288,local_248,0x200);
        hkOstream::operator<<((hkOstream *)&local_288,"Input domain out of range");
        iVar18 = hkErrorFwd::messageError
                           (0x405a2174,local_248,
                            "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                            ,0x23c);
        if (iVar18 != 0) {
          pcVar13 = (code *)swi(3);
          phVar22 = (hkVector4f *)(*pcVar13)();
          return phVar22;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_288);
      }
      auVar58._0_4_ = auVar89._0_4_ - fVar42;
      auVar58._4_4_ = auVar89._4_4_ - fVar61;
      auVar58._8_4_ = auVar89._8_4_ - fVar64;
      auVar58._12_4_ = auVar89._12_4_ - fVar67;
      auVar89 = maxps(auVar58,_DAT_014f7a70);
      auVar59._0_4_ = auVar89._0_4_ * (float)0x3f000000;
      auVar59._4_4_ = auVar89._4_4_ * (float)0x3f000000;
      auVar59._8_4_ = auVar89._8_4_ * (float)0x3f000000;
      auVar59._12_4_ = auVar89._12_4_ * (float)0x3f000000;
      auVar89 = rcpps(auVar97,auVar59);
      auVar94._0_8_ = CONCAT44(fVar61 + auVar59._4_4_,fVar42 + auVar59._0_4_);
      auVar94._8_4_ = fVar64 + auVar59._8_4_;
      auVar94._12_4_ = fVar67 + auVar59._12_4_;
      auVar95._0_8_ = auVar94._0_8_ << 0x20;
      auVar95._8_8_ = auVar94._8_8_ << 0x20 | (ulong)(uint)(fVar61 + auVar59._4_4_);
      *(undefined1 (*) [16])(this + 0x110) = auVar95 >> 0x20;
      fVar42 = ((float)0x40000000 - auVar59._0_4_ * auVar89._0_4_) * auVar89._0_4_;
      fVar61 = ((float)0x40000000 - auVar59._4_4_ * auVar89._4_4_) * auVar89._4_4_;
      auVar82._0_8_ = CONCAT44(fVar61,fVar42);
      auVar82._8_4_ = ((float)0x40000000 - auVar59._8_4_ * auVar89._8_4_) * auVar89._8_4_;
      auVar82._12_4_ = 0x3f800000;
      auVar83._0_8_ = auVar82._0_8_ << 0x20;
      auVar83._8_8_ = auVar82._8_8_ << 0x20 | (ulong)(uint)fVar61;
      auVar60._0_4_ = fVar42 * 8191.0;
      auVar60._4_4_ = fVar61 * 8191.0;
      auVar60._8_4_ = auVar82._8_4_ * 8191.0;
      auVar60._12_4_ = 0;
      auVar89 = rcpps(auVar83 >> 0x20,auVar60);
      *(undefined1 (*) [16])(this + 0x120) = auVar60;
      in_XMM5._0_4_ = (float)0x40000000 - auVar60._0_4_ * auVar89._0_4_;
      in_XMM5._4_4_ = (float)0x40000000 - auVar60._4_4_ * auVar89._4_4_;
      in_XMM5._8_4_ = (float)0x40000000 - auVar60._8_4_ * auVar89._8_4_;
      in_XMM5._12_4_ = (float)0x40000000 - auVar89._12_4_ * 0.0;
      *(float *)(this + 0x130) = in_XMM5._0_4_ * auVar89._0_4_;
      *(float *)(this + 0x134) = in_XMM5._4_4_ * auVar89._4_4_;
      *(float *)(this + 0x138) = in_XMM5._8_4_ * auVar89._8_4_;
      *(undefined4 *)(this + 0x13c) = 0x3f800000;
    }
    else {
      local_2d0 = param_2 - 2;
      auVar57._8_8_ = 0x3f8000003f800000;
      auVar57._0_8_ = 0x3f80000000000000;
      *(undefined1 (*) [16])(this + 0x120) = auVar57 >> 0x20;
      *(undefined1 (*) [16])(this + 0x130) = auVar57 >> 0x20;
    }
  }
  else {
    uVar14 = *(undefined8 *)(param_4 + 0x118);
    local_2d0 = param_2 - 2;
    *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_4 + 0x110);
    *(undefined8 *)(this + 0x118) = uVar14;
    uVar14 = *(undefined8 *)(param_4 + 0x128);
    *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_4 + 0x120);
    *(undefined8 *)(this + 0x128) = uVar14;
    uVar14 = *(undefined8 *)(param_4 + 0x138);
    *(undefined8 *)(this + 0x130) = *(undefined8 *)(param_4 + 0x130);
    *(undefined8 *)(this + 0x138) = uVar14;
  }
  uVar21 = param_2 - 1;
  fVar42 = 0.0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  uVar38 = 3;
  if ((int)uVar21 < 3) {
    uVar38 = uVar21;
  }
  *(uint *)(this + 0x1e0) = uVar38;
  if (param_3) {
    *(undefined4 *)(this + 0x1e0) = 2;
    bVar16 = true;
  }
  else {
    *(undefined4 *)(this + 0x100) = 0;
    *(undefined4 *)(this + 0x104) = 0;
    *(undefined4 *)(this + 0x108) = 0;
    *(undefined4 *)(this + 0x10c) = 0;
    if (param_2 != 1) {
      fVar61 = *(float *)(param_1 + 0x14);
      fVar64 = *(float *)(param_1 + 0x18);
      fVar67 = *(float *)(param_1 + 0x1c);
      fVar62 = *(float *)(param_1 + 4);
      fVar65 = *(float *)(param_1 + 8);
      fVar99 = *(float *)(param_1 + 0xc);
      *(float *)(this + 0xf0) = *(float *)(param_1 + 0x10) - *(float *)param_1;
      *(float *)(this + 0xf4) = fVar61 - fVar62;
      *(float *)(this + 0xf8) = fVar64 - fVar65;
      *(float *)(this + 0xfc) = fVar67 - fVar99;
      if (param_2 != 2) {
        *(undefined4 *)(this + 0x100) = 0x3f800000;
        *(undefined4 *)(this + 0x104) = 0;
        *(undefined4 *)(this + 0x108) = 0;
        *(undefined4 *)(this + 0x10c) = 0;
        uVar14 = *(undefined8 *)param_1;
        *(undefined4 *)(this + 0x100) = 0x3f800000;
        *(undefined4 *)(this + 0x104) = 0;
        *(undefined4 *)(this + 0x108) = 0;
        *(float *)(this + 0x10c) = 0.0 - (float)uVar14;
        if (this[1] != (hkgpConvexHullImpl)0x0) {
          *(undefined4 *)(this + 0x100) = 0;
          *(undefined4 *)(this + 0x104) = 0;
          *(undefined4 *)(this + 0x108) = 0;
          *(undefined4 *)(this + 0x10c) = 0;
          iVar18 = 0;
          do {
            iVar26 = iVar18 + 1;
            phVar22 = param_1 + (long)iVar18 * 0x10;
            fVar61 = *(float *)phVar22;
            fVar64 = *(float *)(phVar22 + 4);
            fVar67 = *(float *)(phVar22 + 8);
            fVar62 = *(float *)(phVar22 + 0xc);
            if (param_2 <= iVar26) break;
            do {
              phVar22 = param_1 + (long)iVar26 * 0x10;
              iVar36 = iVar26 + 1;
              in_XMM5._0_4_ = *(float *)phVar22 - fVar61;
              in_XMM5._4_4_ = *(float *)(phVar22 + 4) - fVar64;
              in_XMM5._8_4_ = *(float *)(phVar22 + 8) - fVar67;
              in_XMM5._12_4_ = *(float *)(phVar22 + 0xc) - fVar62;
              if (param_2 <= iVar36) break;
              do {
                phVar22 = param_1 + (long)iVar36 * 0x10;
                fVar65 = *(float *)phVar22 - fVar61;
                fVar99 = *(float *)(phVar22 + 4) - fVar64;
                fVar43 = *(float *)(phVar22 + 8) - fVar67;
                fVar63 = *(float *)(phVar22 + 0xc) - fVar62;
                auVar45._0_4_ = fVar99 * in_XMM5._0_4_ - fVar65 * in_XMM5._4_4_;
                auVar45._4_4_ = fVar43 * in_XMM5._4_4_ - fVar99 * in_XMM5._8_4_;
                auVar45._8_4_ = fVar65 * in_XMM5._8_4_ - fVar43 * in_XMM5._0_4_;
                auVar51._12_4_ = fVar63 * in_XMM5._12_4_ - fVar63 * in_XMM5._12_4_;
                auVar51._0_8_ = auVar45._4_8_;
                auVar51._8_4_ = auVar45._0_4_;
                fVar65 = auVar45._0_4_ * auVar45._0_4_ +
                         auVar45._8_4_ * auVar45._8_4_ + auVar45._4_4_ * auVar45._4_4_;
                if (fVar42 < fVar65) {
                  *(undefined1 (*) [16])(this + 0x100) = auVar51;
                  fVar42 = fVar65;
                  if (1e-05 < fVar65) {
                    iVar26 = param_2;
                    iVar36 = param_2;
                    iVar18 = param_2;
                  }
                }
                iVar36 = iVar36 + 1;
              } while (iVar36 < param_2);
              iVar26 = iVar26 + 1;
            } while (iVar26 < param_2);
            iVar18 = iVar18 + 1;
          } while (iVar18 < param_2);
          fVar42 = *(float *)(this + 0x100);
          fVar61 = *(float *)(this + 0x104);
          fVar64 = *(float *)(this + 0x108);
          fVar67 = fVar42 * fVar42;
          fVar62 = fVar61 * fVar61;
          fVar65 = fVar64 * fVar64;
          auVar71._0_4_ = fVar65 + fVar62 + fVar67;
          auVar71._4_4_ = fVar65 + fVar62 + fVar67;
          auVar71._8_4_ = fVar65 + fVar62 + fVar67;
          auVar71._12_4_ = fVar65 + fVar62 + fVar67;
          auVar89 = rsqrtps(in_XMM5,auVar71);
          fVar67 = auVar89._0_4_;
          fVar62 = auVar89._4_4_;
          fVar65 = auVar89._8_4_;
          fVar99 = auVar89._12_4_;
          uVar38 = -(uint)(0.0 - auVar71._0_4_ < 0.0);
          uVar39 = -(uint)(0.0 - auVar71._4_4_ < 0.0);
          uVar40 = -(uint)(0.0 - auVar71._8_4_ < 0.0);
          uVar41 = -(uint)(0.0 - auVar71._12_4_ < 0.0);
          auVar87._4_4_ = uVar39;
          auVar87._0_4_ = uVar38;
          auVar87._8_4_ = uVar40;
          auVar87._12_4_ = uVar41;
          iVar18 = movmskps(0x1445b80,auVar87);
          fVar42 = (float)((uint)((float)(~-(uint)(auVar71._0_4_ <= 0.0) &
                                         (uint)(fVar67 * (float)0x3f000000 *
                                               ((float)0x40400000 - auVar71._0_4_ * fVar67 * fVar67)
                                               )) * fVar42) & uVar38 | ~uVar38 & (uint)fVar42);
          fVar61 = (float)((uint)((float)(~-(uint)(auVar71._4_4_ <= 0.0) &
                                         (uint)(fVar62 * (float)0x3f000000 *
                                               ((float)0x40400000 - auVar71._4_4_ * fVar62 * fVar62)
                                               )) * fVar61) & uVar39 | ~uVar39 & (uint)fVar61);
          fVar64 = (float)((uint)((float)(~-(uint)(auVar71._8_4_ <= 0.0) &
                                         (uint)(fVar65 * (float)0x3f000000 *
                                               ((float)0x40400000 - auVar71._8_4_ * fVar65 * fVar65)
                                               )) * fVar64) & uVar40 | ~uVar40 & (uint)fVar64);
          *(float *)(this + 0x100) = fVar42;
          *(float *)(this + 0x104) = fVar61;
          *(float *)(this + 0x108) = fVar64;
          *(uint *)(this + 0x10c) =
               (uint)((float)(~-(uint)(auVar71._12_4_ <= 0.0) &
                             (uint)(fVar99 * (float)0x3f000000 *
                                   ((float)0x40400000 - auVar71._12_4_ * fVar99 * fVar99))) *
                     *(float *)(this + 0x10c)) & uVar41 | ~uVar41 & (uint)*(float *)(this + 0x10c);
          if (iVar18 == 0) {
            *(undefined4 *)(this + 0x100) = 0x3f800000;
            *(undefined4 *)(this + 0x104) = 0;
            *(undefined4 *)(this + 0x108) = 0;
            *(undefined4 *)(this + 0x10c) = 0;
            fVar42 = (float)0x3f800000;
            fVar61 = (float)0;
            fVar64 = (float)0;
          }
          fVar67 = *(float *)param_1;
          fVar62 = *(float *)(param_1 + 4);
          fVar65 = *(float *)(param_1 + 8);
          bVar16 = true;
          *(float *)(this + 0x100) = fVar42;
          *(float *)(this + 0x104) = fVar61;
          *(float *)(this + 0x108) = fVar64;
          *(float *)(this + 0x10c) = 0.0 - (fVar65 * fVar64 + fVar62 * fVar61 + fVar67 * fVar42);
          goto LAB_013cf509;
        }
      }
    }
    bVar16 = false;
  }
LAB_013cf509:
  phVar1 = this + 0x58;
  *(undefined4 *)(this + 0x60) = 0;
  if ((int)(*(uint *)(this + 100) & 0x3fffffff) < param_2) {
    iVar18 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
    iVar26 = param_2;
    if (param_2 <= iVar18) {
      iVar26 = iVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar26,0x40);
    iVar18 = *(int *)(this + 0x60);
    lVar31 = (long)iVar18 << 6;
  }
  else {
    lVar31 = 0;
    iVar18 = 0;
  }
  lVar23 = *(long *)(this + 0x58);
  lVar31 = lVar31 + lVar23;
  if (0 < param_2 - iVar18) {
    lVar23 = lVar31 + 0x40;
    do {
      *(undefined4 *)(lVar31 + 0x2c) = 0;
      *(undefined4 *)(lVar31 + 0x34) = 0xffffffff;
      lVar31 = lVar31 + 0x40;
    } while (lVar31 != lVar23 + (ulong)((param_2 - iVar18) - 1) * 0x40);
    lVar23 = *(long *)(this + 0x58);
  }
  *(int *)(this + 0x60) = param_2;
  auVar89 = _DAT_014f7a40;
  auVar98 = ZEXT816(0);
  lVar31 = 0;
  phVar22 = param_1;
  while( true ) {
    auVar49 = *(undefined1 (*) [16])phVar22;
    lVar23 = lVar23 + lVar31 * 0x40;
    fVar42 = (auVar49._0_4_ - *(float *)(this + 0x110)) * *(float *)(this + 0x120);
    fVar61 = (auVar49._4_4_ - *(float *)(this + 0x114)) * *(float *)(this + 0x124);
    fVar64 = (auVar49._8_4_ - *(float *)(this + 0x118)) * *(float *)(this + 0x128);
    fVar67 = (auVar49._12_4_ - *(float *)(this + 0x11c)) * *(float *)(this + 300);
    *(undefined1 (*) [16])(lVar23 + 0x10) = auVar49;
    *(undefined4 *)(lVar23 + 0x2c) = 0;
    *(undefined4 *)(lVar23 + 0x30) = 0;
    *(undefined4 *)(lVar23 + 0x34) = 0xffffffff;
    uVar38 = -(uint)(fVar42 < 8191.0);
    uVar39 = -(uint)(fVar61 < 8191.0);
    uVar40 = -(uint)(fVar64 < 8191.0);
    uVar41 = -(uint)(fVar67 < 8191.0);
    auVar48._0_4_ = (uint)fVar42 & uVar38;
    auVar48._4_4_ = (uint)fVar61 & uVar39;
    auVar48._8_4_ = (uint)fVar64 & uVar40;
    auVar48._12_4_ = (uint)fVar67 & uVar41;
    auVar96._0_8_ = CONCAT44(~uVar39,~uVar38) & 0x45fff80045fff800;
    auVar96._8_4_ = ~uVar40 & 0x45fff800;
    auVar96._12_4_ = ~uVar41 & 0x45fff800;
    auVar49 = maxps(auVar48 | auVar96,auVar89);
    fVar42 = auVar49._0_4_;
    fVar61 = auVar49._4_4_;
    fVar64 = auVar49._8_4_;
    fVar67 = auVar49._12_4_;
    fVar42 = (float)((uint)(fVar42 - 0.5) & -(uint)(fVar42 < 0.0) |
                    ~-(uint)(fVar42 < 0.0) & (uint)(fVar42 + 0.5));
    fVar61 = (float)((uint)(fVar61 - 0.5) & -(uint)(fVar61 < 0.0) |
                    ~-(uint)(fVar61 < 0.0) & (uint)(fVar61 + 0.5));
    fVar64 = (float)((uint)(fVar64 - 0.5) & -(uint)(fVar64 < 0.0) |
                    ~-(uint)(fVar64 < 0.0) & (uint)(fVar64 + 0.5));
    fVar67 = (float)((uint)(fVar67 - 0.5) & -(uint)(fVar67 < 0.0) |
                    ~-(uint)(fVar67 < 0.0) & (uint)(fVar67 + 0.5));
    auVar50._4_4_ = -(uint)((float)0x4f000000 <= fVar61);
    auVar50._0_4_ = -(uint)((float)0x4f000000 <= fVar42);
    auVar50._8_4_ = -(uint)((float)0x4f000000 <= fVar64);
    auVar50._12_4_ = -(uint)((float)0x4f000000 <= fVar67);
    auVar70._0_4_ = (int)fVar42;
    auVar70._4_4_ = (int)fVar61;
    auVar70._8_4_ = (int)fVar64;
    auVar70._12_4_ = (int)fVar67;
    *(long *)(lVar23 + 0x20) = SUB168(auVar70 ^ auVar50,0);
    *(int *)(lVar23 + 0x28) = SUB164(auVar70 ^ auVar50,8);
    if (this[8] != (hkgpConvexHullImpl)0x0) {
      *(uint *)(*(long *)(this + 0x58) + 0x1c + lVar31 * 0x40) = (uint)lVar31 | 0x3f000000;
    }
    lVar31 = lVar31 + 1;
    phVar22 = phVar22 + 0x10;
    if (param_2 <= (int)lVar31) break;
    lVar23 = *(long *)(this + 0x58);
  }
  if ((!param_3) && (this[0xb] != (hkgpConvexHullImpl)0x0)) {
    if (1 < *(int *)(this + 0x60)) {
      hkAlgorithm::
      quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
                (*(undefined8 *)(this + 0x58),0,*(int *)(this + 0x60) + -1);
    }
  }
  iVar26 = param_2 * 2;
  iVar18 = *(int *)(this + 0x1e0);
  while (iVar18 != 1) {
    if (iVar18 < 2) {
      if (iVar18 == 0) goto LAB_013d0349;
      goto LAB_013cf712;
    }
    if (iVar18 != 2) {
      if (iVar18 != 3) goto LAB_013cf712;
      iVar18 = flushPending(this);
      if ((char)iVar18 != '\0') {
        iVar18 = *(int *)(this + 0x1e0);
        goto LAB_013cf712;
      }
      if (*this == (hkgpConvexHullImpl)0x0) {
        *(undefined4 *)(this + 0x1e0) = 0xffffffff;
        goto LAB_013d0765;
      }
      *(undefined4 *)(this + 0x1e0) = 2;
    }
    if (bVar16) {
      fVar42 = *(float *)(this + 0x100);
      fVar61 = *(float *)(this + 0x104);
      fVar64 = *(float *)(this + 0x108);
    }
    else {
      fVar42 = 0.0;
      *(undefined1 (*) [16])(this + 0x100) = ZEXT816(0);
      iVar18 = 0;
      do {
        iVar36 = iVar18 + 1;
        phVar22 = param_1 + (long)iVar18 * 0x10;
        fVar61 = *(float *)phVar22;
        fVar64 = *(float *)(phVar22 + 4);
        fVar67 = *(float *)(phVar22 + 8);
        fVar62 = *(float *)(phVar22 + 0xc);
        if (param_2 <= iVar36) break;
        do {
          phVar22 = param_1 + (long)iVar36 * 0x10;
          iVar37 = iVar36 + 1;
          auVar98._0_4_ = *(float *)phVar22 - fVar61;
          auVar98._4_4_ = *(float *)(phVar22 + 4) - fVar64;
          auVar98._8_4_ = *(float *)(phVar22 + 8) - fVar67;
          auVar98._12_4_ = *(float *)(phVar22 + 0xc) - fVar62;
          if (param_2 <= iVar37) break;
          do {
            phVar22 = param_1 + (long)iVar37 * 0x10;
            fVar65 = *(float *)phVar22 - fVar61;
            fVar99 = *(float *)(phVar22 + 4) - fVar64;
            fVar43 = *(float *)(phVar22 + 8) - fVar67;
            fVar63 = *(float *)(phVar22 + 0xc) - fVar62;
            auVar47._0_4_ = fVar99 * auVar98._0_4_ - fVar65 * auVar98._4_4_;
            auVar47._4_4_ = fVar43 * auVar98._4_4_ - fVar99 * auVar98._8_4_;
            auVar47._8_4_ = fVar65 * auVar98._8_4_ - fVar43 * auVar98._0_4_;
            auVar55._12_4_ = fVar63 * auVar98._12_4_ - fVar63 * auVar98._12_4_;
            auVar55._0_8_ = auVar47._4_8_;
            auVar55._8_4_ = auVar47._0_4_;
            fVar65 = auVar47._0_4_ * auVar47._0_4_ +
                     auVar47._8_4_ * auVar47._8_4_ + auVar47._4_4_ * auVar47._4_4_;
            if (fVar42 < fVar65) {
              *(undefined1 (*) [16])(this + 0x100) = auVar55;
              fVar42 = fVar65;
              if (1e-05 < fVar65) {
                iVar36 = param_2;
                iVar18 = param_2;
                iVar37 = param_2;
              }
            }
            iVar37 = iVar37 + 1;
          } while (iVar37 < param_2);
          iVar36 = iVar36 + 1;
        } while (iVar36 < param_2);
        iVar18 = iVar18 + 1;
      } while (iVar18 < param_2);
      fVar42 = *(float *)(this + 0x100);
      fVar61 = *(float *)(this + 0x104);
      fVar64 = *(float *)(this + 0x108);
      fVar67 = fVar42 * fVar42;
      fVar62 = fVar61 * fVar61;
      fVar65 = fVar64 * fVar64;
      auVar81._0_4_ = fVar65 + fVar62 + fVar67;
      auVar81._4_4_ = fVar65 + fVar62 + fVar67;
      auVar81._8_4_ = fVar65 + fVar62 + fVar67;
      auVar81._12_4_ = fVar65 + fVar62 + fVar67;
      auVar89 = rsqrtps(auVar98,auVar81);
      fVar67 = auVar89._0_4_;
      fVar62 = auVar89._4_4_;
      fVar65 = auVar89._8_4_;
      fVar99 = auVar89._12_4_;
      uVar38 = -(uint)(0.0 - auVar81._0_4_ < 0.0);
      uVar39 = -(uint)(0.0 - auVar81._4_4_ < 0.0);
      uVar40 = -(uint)(0.0 - auVar81._8_4_ < 0.0);
      uVar41 = -(uint)(0.0 - auVar81._12_4_ < 0.0);
      auVar93._4_4_ = uVar39;
      auVar93._0_4_ = uVar38;
      auVar93._8_4_ = uVar40;
      auVar93._12_4_ = uVar41;
      iVar18 = movmskps(0x1445b80,auVar93);
      auVar98._0_4_ = (float)0x40400000 - auVar81._0_4_ * fVar67 * fVar67;
      auVar98._4_4_ = (float)0x40400000 - auVar81._4_4_ * fVar62 * fVar62;
      auVar98._8_4_ = (float)0x40400000 - auVar81._8_4_ * fVar65 * fVar65;
      auVar98._12_4_ = (float)0x40400000 - auVar81._12_4_ * fVar99 * fVar99;
      fVar42 = (float)((uint)((float)(~-(uint)(auVar81._0_4_ <= 0.0) &
                                     (uint)(fVar67 * (float)0x3f000000 * auVar98._0_4_)) * fVar42) &
                       uVar38 | ~uVar38 & (uint)fVar42);
      fVar61 = (float)((uint)((float)(~-(uint)(auVar81._4_4_ <= 0.0) &
                                     (uint)(fVar62 * (float)0x3f000000 * auVar98._4_4_)) * fVar61) &
                       uVar39 | ~uVar39 & (uint)fVar61);
      fVar64 = (float)((uint)((float)(~-(uint)(auVar81._8_4_ <= 0.0) &
                                     (uint)(fVar65 * (float)0x3f000000 * auVar98._8_4_)) * fVar64) &
                       uVar40 | ~uVar40 & (uint)fVar64);
      *(float *)(this + 0x100) = fVar42;
      *(float *)(this + 0x104) = fVar61;
      *(float *)(this + 0x108) = fVar64;
      *(uint *)(this + 0x10c) =
           (uint)((float)(~-(uint)(auVar81._12_4_ <= 0.0) &
                         (uint)(fVar99 * (float)0x3f000000 * auVar98._12_4_)) *
                 *(float *)(this + 0x10c)) & uVar41 | ~uVar41 & (uint)*(float *)(this + 0x10c);
      if (iVar18 == 0) {
        iVar18 = 0x1444950;
        fVar42 = (float)0x3f800000;
        fVar61 = (float)0;
        fVar64 = (float)0;
        *(undefined4 *)(this + 0x100) = 0x3f800000;
        *(undefined4 *)(this + 0x104) = 0;
        *(undefined4 *)(this + 0x108) = 0;
        *(undefined4 *)(this + 0x10c) = 0;
      }
      fVar67 = *(float *)param_1;
      fVar62 = *(float *)(param_1 + 4);
      fVar65 = *(float *)(param_1 + 8);
      *(float *)(this + 0x100) = fVar42;
      *(float *)(this + 0x104) = fVar61;
      *(float *)(this + 0x108) = fVar64;
      *(float *)(this + 0x10c) = 0.0 - (fVar65 * fVar64 + fVar62 * fVar61 + fVar67 * fVar42);
    }
    local_288 = (hkVector4f *)0x0;
    local_280 = 0;
    fVar67 = ABS(fVar42);
    fVar62 = ABS(fVar61);
    fVar65 = ABS(fVar64);
    local_27c = 0x80000000;
    auVar72._0_8_ = CONCAT44(fVar42,fVar42) & 0x7fffffff7fffffff;
    auVar72._8_4_ = fVar67;
    auVar72._12_4_ = fVar67;
    auVar88._0_8_ = CONCAT44(fVar61,fVar61) & 0x7fffffff7fffffff;
    auVar88._8_4_ = fVar62;
    auVar88._12_4_ = fVar62;
    auVar89 = maxps(auVar88,auVar72);
    auVar73._0_8_ = CONCAT44(fVar64,fVar64) & 0x7fffffff7fffffff;
    auVar73._8_4_ = fVar65;
    auVar73._12_4_ = fVar65;
    auVar89 = maxps(auVar73,auVar89);
    auVar74._4_4_ = -(uint)(auVar89._4_4_ <= fVar62);
    auVar74._0_4_ = -(uint)(auVar89._0_4_ <= fVar67);
    auVar74._8_4_ = -(uint)(auVar89._8_4_ <= fVar65);
    auVar74._12_4_ = 0;
    iVar18 = movmskps(iVar18,auVar74);
    if (hkVector4Comparison_maskToLastIndex[iVar18] == '\0') {
      iVar18 = *(int *)(this + 0x60);
      if (0 < iVar18) {
        lVar31 = 0;
        do {
          lVar23 = *(long *)(this + 0x58) + lVar31;
          lVar31 = lVar31 + 0x40;
          uVar20 = *(undefined4 *)(lVar23 + 0x28);
          *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x20);
          *(undefined4 *)(lVar23 + 0x20) = uVar20;
        } while (lVar31 != ((ulong)(iVar18 - 1) + 1) * 0x40);
LAB_013cfa5c:
        iVar36 = *(int *)(this + 0x60);
        goto LAB_013cfa60;
      }
LAB_013d04f0:
      uVar38 = 0;
LAB_013d04f2:
      iVar18 = iVar26;
      if (iVar26 <= (int)(uVar38 * 2)) {
        iVar18 = uVar38 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_288,iVar18,0x40);
    }
    else {
      iVar36 = *(int *)(this + 0x60);
      if (hkVector4Comparison_maskToLastIndex[iVar18] == '\x01') {
        if (0 < iVar36) {
          lVar31 = 0;
          do {
            lVar23 = *(long *)(this + 0x58) + lVar31;
            lVar31 = lVar31 + 0x40;
            uVar20 = *(undefined4 *)(lVar23 + 0x28);
            *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x24);
            *(undefined4 *)(lVar23 + 0x24) = uVar20;
          } while (lVar31 != ((ulong)(iVar36 - 1) + 1) * 0x40);
          goto LAB_013cfa5c;
        }
        goto LAB_013d04f0;
      }
LAB_013cfa60:
      if (iVar36 < 2) goto LAB_013d04f0;
      hkAlgorithm::
      quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
                (*(undefined8 *)(this + 0x58),0,iVar36 + -1);
      uVar38 = local_27c & 0x3fffffff;
      if ((int)uVar38 < iVar26) goto LAB_013d04f2;
    }
    phVar22 = local_288 + (long)local_280 * 0x40;
    if (0 < iVar26 - local_280) {
      phVar24 = phVar22 + (ulong)((iVar26 - local_280) - 1) * 0x40 + 0x40;
      do {
        *(undefined4 *)(phVar22 + 0x2c) = 0;
        *(undefined4 *)(phVar22 + 0x34) = 0xffffffff;
        phVar22 = phVar22 + 0x40;
      } while (phVar22 != phVar24);
    }
    lVar23 = 0;
    lVar31 = *(long *)(this + 0x58);
    iVar18 = 0;
LAB_013cfb08:
    iVar36 = iVar18 + 1;
    lVar31 = lVar31 + lVar23;
    uVar14 = *(undefined8 *)(lVar31 + 0x18);
    *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x10) = *(undefined8 *)(lVar31 + 0x10);
    *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x18) = uVar14;
    *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x20) = *(undefined8 *)(lVar31 + 0x20);
    *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x28) = *(undefined4 *)(lVar31 + 0x28);
    *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x2c) = *(undefined4 *)(lVar31 + 0x2c);
    *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x30) = *(undefined4 *)(lVar31 + 0x30);
    uVar20 = *(undefined4 *)(lVar31 + 0x34);
    *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x34) = uVar20;
    if (lVar23 != (ulong)uVar21 << 6) {
      lVar31 = *(long *)(this + 0x58);
      iVar18 = iVar36;
      if (iVar36 < 2) {
        lVar23 = lVar23 + 0x40;
      }
      else {
        lVar23 = lVar23 + 0x40;
        lVar27 = (long)iVar36 + -1;
        phVar22 = local_288 + (long)iVar36 * 0x40 + -0x60;
        iVar36 = *(int *)(local_288 + lVar27 * 0x40 + 0x24);
        iVar37 = *(int *)(local_288 + lVar27 * 0x40 + 0x20);
        do {
          iVar29 = *(int *)phVar22;
          iVar19 = *(int *)(phVar22 + 4);
          if (0 < (iVar37 - iVar29) * (*(int *)(lVar31 + lVar23 + 0x24) - iVar19) -
                  (iVar36 - iVar19) * (*(int *)(lVar31 + lVar23 + 0x20) - iVar29)) break;
          iVar18 = iVar18 + -1;
          phVar22 = phVar22 + -0x40;
          iVar36 = iVar19;
          iVar37 = iVar29;
        } while (iVar18 != 1);
      }
      goto LAB_013cfb08;
    }
    if (local_2d0 != 0xffffffff) {
      lVar31 = *(long *)(this + 0x58);
      lVar23 = (long)(int)local_2d0 << 6;
      iVar18 = iVar36;
LAB_013cfc08:
      iVar37 = iVar18 + 1;
      lVar31 = lVar31 + lVar23;
      uVar14 = *(undefined8 *)(lVar31 + 0x18);
      *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x10) = *(undefined8 *)(lVar31 + 0x10);
      *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x18) = uVar14;
      *(undefined8 *)(local_288 + (long)iVar18 * 0x40 + 0x20) = *(undefined8 *)(lVar31 + 0x20);
      *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x28) = *(undefined4 *)(lVar31 + 0x28);
      *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x2c) = *(undefined4 *)(lVar31 + 0x2c);
      *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x30) = *(undefined4 *)(lVar31 + 0x30);
      uVar20 = *(undefined4 *)(lVar31 + 0x34);
      *(undefined4 *)(local_288 + (long)iVar18 * 0x40 + 0x34) = uVar20;
      if (lVar23 != ((long)(int)local_2d0 - (ulong)local_2d0) * 0x40) {
        lVar31 = *(long *)(this + 0x58);
        if (iVar36 < iVar37) {
          lVar23 = lVar23 + -0x40;
          lVar27 = (long)iVar37 + -1;
          phVar22 = local_288 + (long)iVar37 * 0x40 + -0x60;
          iVar29 = *(int *)(local_288 + lVar27 * 0x40 + 0x24);
          iVar19 = *(int *)(local_288 + lVar27 * 0x40 + 0x20);
          while( true ) {
            iVar7 = *(int *)phVar22;
            iVar8 = *(int *)(phVar22 + 4);
            iVar18 = iVar37;
            if (0 < (iVar19 - iVar7) * (*(int *)(lVar31 + lVar23 + 0x24) - iVar8) -
                    (iVar29 - iVar8) * (*(int *)(lVar31 + lVar23 + 0x20) - iVar7)) break;
            iVar37 = iVar37 + -1;
            phVar22 = phVar22 + -0x40;
            iVar18 = iVar37;
            if (iVar37 <= iVar36) break;
            iVar29 = iVar8;
            iVar19 = iVar7;
          }
        }
        else {
          lVar23 = lVar23 + -0x40;
          iVar18 = iVar37;
        }
        goto LAB_013cfc08;
      }
      iVar36 = iVar37;
    }
    if (iVar36 < 4) {
      fVar42 = *(float *)(this + 0x100);
      fVar61 = *(float *)(this + 0x104);
      fVar64 = *(float *)(this + 0x108);
      fVar67 = ABS(fVar42);
      fVar62 = ABS(fVar61);
      fVar65 = ABS(fVar64);
      auVar78._0_8_ = CONCAT44(fVar42,fVar42) & 0x7fffffff7fffffff;
      auVar78._8_4_ = fVar67;
      auVar78._12_4_ = fVar67;
      auVar92._0_8_ = CONCAT44(fVar61,fVar61) & 0x7fffffff7fffffff;
      auVar92._8_4_ = fVar62;
      auVar92._12_4_ = fVar62;
      auVar89 = maxps(auVar92,auVar78);
      auVar79._0_8_ = CONCAT44(fVar64,fVar64) & 0x7fffffff7fffffff;
      auVar79._8_4_ = fVar65;
      auVar79._12_4_ = fVar65;
      auVar89 = maxps(auVar79,auVar89);
      auVar80._4_4_ = -(uint)(auVar89._4_4_ <= fVar62);
      auVar80._0_4_ = -(uint)(auVar89._0_4_ <= fVar67);
      auVar80._8_4_ = -(uint)(auVar89._8_4_ <= fVar65);
      auVar80._12_4_ = 0;
      iVar18 = movmskps(uVar20,auVar80);
      if (hkVector4Comparison_maskToLastIndex[iVar18] == '\0') {
        iVar18 = *(int *)(this + 0x60);
        if (0 < iVar18) {
          lVar31 = 0;
          do {
            lVar23 = *(long *)(this + 0x58) + lVar31;
            lVar31 = lVar31 + 0x40;
            uVar20 = *(undefined4 *)(lVar23 + 0x28);
            *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x20);
            *(undefined4 *)(lVar23 + 0x20) = uVar20;
          } while (lVar31 != ((ulong)(iVar18 - 1) + 1) * 0x40);
        }
      }
      else if ((hkVector4Comparison_maskToLastIndex[iVar18] == '\x01') &&
              (iVar18 = *(int *)(this + 0x60), 0 < iVar18)) {
        lVar31 = 0;
        do {
          lVar23 = *(long *)(this + 0x58) + lVar31;
          lVar31 = lVar31 + 0x40;
          uVar20 = *(undefined4 *)(lVar23 + 0x28);
          *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x24);
          *(undefined4 *)(lVar23 + 0x24) = uVar20;
        } while (lVar31 != ((ulong)(iVar18 - 1) + 1) * 0x40);
      }
      *(undefined4 *)(this + 0x1e0) = 1;
      bVar17 = true;
    }
    else {
      phVar22 = *(hkVector4f **)(this + 0x58);
      iVar37 = iVar36 + -1;
      *(hkVector4f **)(this + 0x58) = local_288;
      local_280 = *(int *)(this + 0x60);
      *(int *)(this + 0x60) = iVar26;
      uVar38 = *(uint *)(this + 100);
      *(uint *)(this + 100) = local_27c;
      uVar39 = local_27c & 0x3fffffff;
      phVar24 = local_288;
      iVar18 = iVar26;
      local_288 = phVar22;
      local_27c = uVar38;
      if ((int)uVar39 < iVar37) {
        iVar18 = uVar39 * 2;
        if (iVar18 <= iVar37) {
          iVar18 = iVar37;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar18,0x40);
        iVar18 = *(int *)(this + 0x60);
        phVar24 = *(hkVector4f **)(this + 0x58);
      }
      phVar24 = phVar24 + (long)iVar18 * 0x40;
      if (0 < iVar37 - iVar18) {
        phVar22 = phVar24 + (ulong)((iVar37 - iVar18) - 1) * 0x40 + 0x40;
        do {
          *(undefined4 *)(phVar24 + 0x2c) = 0;
          *(undefined4 *)(phVar24 + 0x34) = 0xffffffff;
          phVar24 = phVar24 + 0x40;
        } while (phVar24 != phVar22);
      }
      *(int *)(this + 0x60) = iVar37;
      fVar42 = *(float *)(this + 0x100);
      fVar61 = *(float *)(this + 0x104);
      fVar64 = *(float *)(this + 0x108);
      fVar67 = ABS(fVar42);
      fVar62 = ABS(fVar61);
      fVar65 = ABS(fVar64);
      auVar75._0_8_ = CONCAT44(fVar42,fVar42) & 0x7fffffff7fffffff;
      auVar75._8_4_ = fVar67;
      auVar75._12_4_ = fVar67;
      auVar90._0_8_ = CONCAT44(fVar61,fVar61) & 0x7fffffff7fffffff;
      auVar90._8_4_ = fVar62;
      auVar90._12_4_ = fVar62;
      auVar89 = maxps(auVar90,auVar75);
      auVar76._0_8_ = CONCAT44(fVar64,fVar64) & 0x7fffffff7fffffff;
      auVar76._8_4_ = fVar65;
      auVar76._12_4_ = fVar65;
      auVar89 = maxps(auVar76,auVar89);
      auVar77._4_4_ = -(uint)(auVar89._4_4_ <= fVar62);
      auVar77._0_4_ = -(uint)(auVar89._0_4_ <= fVar67);
      auVar77._8_4_ = -(uint)(auVar89._8_4_ <= fVar65);
      auVar77._12_4_ = 0;
      iVar18 = movmskps((int)phVar24,auVar77);
      if (hkVector4Comparison_maskToLastIndex[iVar18] == '\0') {
        lVar31 = 0;
        do {
          lVar23 = *(long *)(this + 0x58) + lVar31;
          lVar31 = lVar31 + 0x40;
          uVar20 = *(undefined4 *)(lVar23 + 0x28);
          *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x20);
          *(undefined4 *)(lVar23 + 0x20) = uVar20;
        } while (lVar31 != ((ulong)(iVar36 - 2) + 1) * 0x40);
LAB_013d00a7:
        iVar37 = *(int *)(this + 0x60);
        puVar30 = hkMath::hkSse_floatTwo;
        fVar42 = *(float *)(this + 0x100);
        fVar61 = *(float *)(this + 0x104);
        fVar64 = *(float *)(this + 0x108);
        auVar52._0_4_ = (float)iVar37;
        auVar52._4_4_ = auVar52._0_4_;
        auVar52._8_4_ = auVar52._0_4_;
        auVar52._12_4_ = auVar52._0_4_;
        auVar89 = rcpps(auVar77,auVar52);
        fVar67 = ((float)0x40000000 - auVar52._0_4_ * auVar89._0_4_) * auVar89._0_4_;
        fVar62 = ((float)0x40000000 - auVar52._0_4_ * auVar89._4_4_) * auVar89._4_4_;
        fVar65 = ((float)0x40000000 - auVar52._0_4_ * auVar89._8_4_) * auVar89._8_4_;
        fVar99 = ((float)0x40000000 - auVar52._0_4_ * auVar89._12_4_) * auVar89._12_4_;
        if (0 < iVar37) goto LAB_013d00e1;
        auVar45 = SUB1612(ZEXT816(0),0);
      }
      else {
        if (hkVector4Comparison_maskToLastIndex[iVar18] == '\x01') {
          lVar31 = 0;
          do {
            lVar23 = *(long *)(this + 0x58) + lVar31;
            lVar31 = lVar31 + 0x40;
            uVar20 = *(undefined4 *)(lVar23 + 0x28);
            *(undefined4 *)(lVar23 + 0x28) = *(undefined4 *)(lVar23 + 0x24);
            *(undefined4 *)(lVar23 + 0x24) = uVar20;
          } while (lVar31 != ((ulong)(iVar36 - 2) + 1) * 0x40);
          goto LAB_013d00a7;
        }
        auVar56._0_4_ = (float)iVar37;
        auVar56._4_4_ = auVar56._0_4_;
        auVar56._8_4_ = auVar56._0_4_;
        auVar56._12_4_ = auVar56._0_4_;
        auVar89 = rcpps(auVar77,auVar56);
        fVar67 = ((float)0x40000000 - auVar56._0_4_ * auVar89._0_4_) * auVar89._0_4_;
        fVar62 = ((float)0x40000000 - auVar56._0_4_ * auVar89._4_4_) * auVar89._4_4_;
        fVar65 = ((float)0x40000000 - auVar56._0_4_ * auVar89._8_4_) * auVar89._8_4_;
        fVar99 = ((float)0x40000000 - auVar56._0_4_ * auVar89._12_4_) * auVar89._12_4_;
LAB_013d00e1:
        lVar31 = *(long *)(this + 0x58);
        fVar43 = 0.0;
        fVar63 = 0.0;
        fVar66 = 0.0;
        fVar68 = 0.0;
        puVar2 = (undefined1 *)(lVar31 + 0x10);
        puVar5 = (undefined1 *)(lVar31 + 0x50 + (ulong)(iVar37 - 1U) * 0x40);
        puVar30 = puVar2;
        do {
          puVar25 = puVar30 + 0x40;
          pfVar6 = (float *)(puVar2 + (long)(puVar30 + (-0x10 - lVar31)));
          fVar43 = fVar43 + *pfVar6;
          fVar63 = fVar63 + pfVar6[1];
          fVar66 = fVar66 + pfVar6[2];
          fVar68 = fVar68 + pfVar6[3];
          puVar30 = puVar25;
        } while (puVar25 != puVar5);
        pfVar6 = (float *)(lVar31 + 0x10 + (long)(int)(iVar37 - 1U) * 0x40);
        fVar44 = *pfVar6 - fVar67 * fVar43;
        auVar53._0_8_ = CONCAT44(pfVar6[1] - fVar62 * fVar63,fVar44);
        auVar53._8_4_ = pfVar6[2] - fVar65 * fVar66;
        auVar53._12_4_ = pfVar6[3] - fVar99 * fVar68;
        auVar86._8_4_ = auVar53._8_4_;
        auVar86._0_8_ = auVar53._0_8_;
        auVar91._0_8_ = auVar86._4_8_;
        auVar91._8_4_ = fVar44;
        auVar91._12_4_ = auVar53._12_4_;
        puVar30 = puVar2;
        auVar89 = ZEXT816(0);
        do {
          pfVar6 = (float *)(puVar2 + (long)(puVar30 + (-0x10 - lVar31)));
          fVar44 = *pfVar6 - fVar67 * fVar43;
          fVar84 = pfVar6[1] - fVar62 * fVar63;
          auVar69._0_8_ = CONCAT44(fVar84,fVar44);
          auVar69._8_4_ = pfVar6[2] - fVar65 * fVar66;
          fVar85 = pfVar6[3] - fVar99 * fVar68;
          auVar46._0_4_ = auVar53._0_4_ * fVar84 - auVar91._0_4_ * fVar44;
          auVar46._4_4_ = auVar53._4_4_ * auVar69._8_4_ - auVar91._4_4_ * fVar84;
          auVar46._8_4_ = auVar53._8_4_ * fVar44 - auVar91._8_4_ * auVar69._8_4_;
          auVar54._12_4_ = auVar53._12_4_ * fVar85 - auVar91._12_4_ * fVar85;
          auVar54._0_8_ = auVar46._4_8_;
          auVar54._8_4_ = auVar46._0_4_;
          if (auVar46._0_4_ * auVar46._0_4_ +
              auVar46._8_4_ * auVar46._8_4_ + auVar46._4_4_ * auVar46._4_4_ <=
              auVar89._8_4_ * auVar89._8_4_ +
              auVar89._4_4_ * auVar89._4_4_ + auVar89._0_4_ * auVar89._0_4_) {
            auVar54 = auVar89;
          }
          auVar45 = auVar54._0_12_;
          puVar30 = puVar30 + 0x40;
          auVar91._0_8_ = auVar69._4_8_;
          auVar91._8_4_ = fVar44;
          auVar91._12_4_ = fVar85;
          auVar53._8_4_ = auVar69._8_4_;
          auVar53._0_8_ = auVar69._0_8_;
          auVar53._12_4_ = fVar85;
          auVar89 = auVar54;
        } while (puVar5 != puVar30);
      }
      fVar42 = auVar45._0_4_ * fVar42;
      fVar61 = auVar45._4_4_ * fVar61;
      fVar64 = auVar45._8_4_ * fVar64;
      auVar98._0_4_ = fVar64 + fVar61 + fVar42;
      auVar98._4_4_ = fVar64 + fVar61 + fVar42;
      auVar98._8_4_ = fVar64 + fVar61 + fVar42;
      auVar98._12_4_ = fVar64 + fVar61 + fVar42;
      iVar36 = movmskps((int)puVar30,auVar98);
      iVar18 = iVar37;
      if (iVar36 != 0) {
        iVar18 = local_280;
        if (iVar37 <= local_280) {
          iVar18 = iVar37;
        }
        if ((int)(local_27c & 0x3fffffff) < iVar37) {
          iVar36 = (local_27c & 0x3fffffff) * 2;
          if (iVar36 <= iVar37) {
            iVar36 = iVar37;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_288,iVar36,0x40)
          ;
        }
        lVar31 = *(long *)phVar1;
        if (0 < iVar18) {
          lVar23 = lVar31 + 0x40;
          phVar22 = local_288;
          do {
            uVar14 = *(undefined8 *)(lVar31 + 0x18);
            *(undefined8 *)(phVar22 + 0x10) = *(undefined8 *)(lVar31 + 0x10);
            *(undefined8 *)(phVar22 + 0x18) = uVar14;
            *(undefined8 *)(phVar22 + 0x20) = *(undefined8 *)(lVar31 + 0x20);
            *(undefined4 *)(phVar22 + 0x28) = *(undefined4 *)(lVar31 + 0x28);
            *(undefined4 *)(phVar22 + 0x2c) = *(undefined4 *)(lVar31 + 0x2c);
            *(undefined4 *)(phVar22 + 0x30) = *(undefined4 *)(lVar31 + 0x30);
            puVar3 = (undefined4 *)(lVar31 + 0x34);
            lVar31 = lVar31 + 0x40;
            *(undefined4 *)(phVar22 + 0x34) = *puVar3;
            phVar22 = phVar22 + 0x40;
          } while (lVar31 != lVar23 + (ulong)(iVar18 - 1) * 0x40);
          lVar31 = *(long *)(this + 0x58);
        }
        lVar31 = lVar31 + (long)iVar18 * 0x40;
        phVar22 = local_288 + (long)iVar18 * 0x40;
        if (0 < iVar37 - iVar18) {
          lVar23 = lVar31 + 0x40;
          do {
            uVar14 = *(undefined8 *)(lVar31 + 0x18);
            *(undefined8 *)(phVar22 + 0x10) = *(undefined8 *)(lVar31 + 0x10);
            *(undefined8 *)(phVar22 + 0x18) = uVar14;
            *(undefined8 *)(phVar22 + 0x20) = *(undefined8 *)(lVar31 + 0x20);
            *(undefined4 *)(phVar22 + 0x28) = *(undefined4 *)(lVar31 + 0x28);
            *(undefined4 *)(phVar22 + 0x2c) = *(undefined4 *)(lVar31 + 0x2c);
            *(undefined4 *)(phVar22 + 0x30) = *(undefined4 *)(lVar31 + 0x30);
            puVar3 = (undefined4 *)(lVar31 + 0x34);
            lVar31 = lVar31 + 0x40;
            *(undefined4 *)(phVar22 + 0x34) = *puVar3;
            phVar22 = phVar22 + 0x40;
          } while (lVar31 != lVar23 + (ulong)((iVar37 - iVar18) - 1) * 0x40);
        }
        if (0 < iVar37) {
          lVar23 = 0;
          lVar31 = (long)iVar37 * 0x40;
          phVar22 = local_288 + lVar31 + -0x20;
          do {
            uVar14 = *(undefined8 *)
                      (phVar22 + ((long)iVar37 * -0x40 - (long)local_288) +
                       (long)(local_288 + lVar31 + -0x10) + 8);
            lVar27 = *(long *)(this + 0x58) + lVar23;
            lVar23 = lVar23 + 0x40;
            *(undefined8 *)(lVar27 + 0x10) =
                 *(undefined8 *)
                  (phVar22 + ((long)iVar37 * -0x40 - (long)local_288) +
                  (long)(local_288 + lVar31 + -0x10));
            *(undefined8 *)(lVar27 + 0x18) = uVar14;
            *(undefined8 *)(lVar27 + 0x20) = *(undefined8 *)phVar22;
            *(undefined4 *)(lVar27 + 0x28) = *(undefined4 *)(phVar22 + 8);
            *(undefined4 *)(lVar27 + 0x2c) = *(undefined4 *)(phVar22 + 0xc);
            *(undefined4 *)(lVar27 + 0x30) = *(undefined4 *)(phVar22 + 0x10);
            phVar24 = phVar22 + 0x14;
            phVar22 = phVar22 + -0x40;
            *(undefined4 *)(lVar27 + 0x34) = *(undefined4 *)phVar24;
          } while (lVar23 != ((ulong)(iVar37 - 1) + 1) * 0x40);
        }
        iVar18 = *(int *)(this + 0x60);
        local_280 = iVar37;
      }
      lVar31 = 0;
      iVar36 = 0;
      if (0 < iVar18) {
        do {
          lVar23 = *(long *)(this + 0x28);
          if ((lVar23 == 0) ||
             (puVar33 = *(undefined8 **)(lVar23 + 0xa00), puVar33 == (undefined8 *)0x0)) {
            lVar23 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
            if (lVar23 != 0) {
              iVar18 = 0x1f;
              plVar35 = (long *)0;
              do {
                lVar27 = (long)iVar18;
                iVar18 = iVar18 + -1;
                plVar28 = (long *)(lVar27 * 0x50 + lVar23);
                *plVar28 = (long)plVar35;
                plVar35 = plVar28;
              } while (iVar18 != -1);
              *(undefined4 *)(lVar23 + 0xa18) = 0;
              *(long **)(lVar23 + 0xa00) = plVar28;
              *(undefined8 *)(lVar23 + 0xa08) = 0;
              *(undefined8 *)(lVar23 + 0xa10) = *(undefined8 *)(this + 0x28);
              *(long *)(this + 0x28) = lVar23;
              if (*(long *)(lVar23 + 0xa10) != 0) {
                *(long *)(*(long *)(lVar23 + 0xa10) + 0xa08) = lVar23;
              }
              puVar33 = *(undefined8 **)(lVar23 + 0xa00);
              goto LAB_013d01f8;
            }
            puVar33 = (undefined8 *)0x0;
          }
          else {
LAB_013d01f8:
            *(undefined8 *)(lVar23 + 0xa00) = *puVar33;
            puVar33[8] = lVar23;
            *(int *)(lVar23 + 0xa18) = *(int *)(lVar23 + 0xa18) + 1;
          }
          *(undefined4 *)((long)puVar33 + 0x2c) = 0;
          *(undefined4 *)((long)puVar33 + 0x34) = 0xffffffff;
          puVar33[1] = 0;
          *puVar33 = *(undefined8 *)(this + 0x30);
          if (*(long *)(this + 0x30) != 0) {
            *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar33;
          }
          *(undefined8 **)(this + 0x30) = puVar33;
          iVar36 = iVar36 + 1;
          *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
          lVar23 = *(long *)(this + 0x58) + lVar31;
          lVar31 = lVar31 + 0x40;
          uVar14 = *(undefined8 *)(lVar23 + 0x18);
          puVar33[2] = *(undefined8 *)(lVar23 + 0x10);
          puVar33[3] = uVar14;
          puVar33[4] = *(undefined8 *)(lVar23 + 0x20);
          *(undefined4 *)(puVar33 + 5) = *(undefined4 *)(lVar23 + 0x28);
          *(undefined4 *)((long)puVar33 + 0x2c) = *(undefined4 *)(lVar23 + 0x2c);
          *(undefined4 *)(puVar33 + 6) = *(undefined4 *)(lVar23 + 0x30);
          uVar20 = *(undefined4 *)(lVar23 + 0x34);
          *(undefined4 *)(puVar33 + 6) = 0;
          *(undefined4 *)((long)puVar33 + 0x34) = uVar20;
        } while (iVar36 < *(int *)(this + 0x60));
      }
      *(undefined4 *)(this + 0x60) = 0;
      bVar17 = false;
    }
    local_280 = 0;
    if (-1 < (int)local_27c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_288,local_27c << 6);
    }
    iVar18 = *(int *)(this + 0x1e0);
    bVar16 = true;
    if (!bVar17) goto LAB_013cf712;
  }
  lVar23 = 0;
  lVar27 = 0;
  lVar31 = *(long *)(this + 0x58);
  if (param_2 != 1) {
    fVar42 = *(float *)(this + 0xf0);
    fVar61 = *(float *)(this + 0xf4);
    fVar64 = *(float *)(this + 0xf8);
    lVar32 = 0x40;
    iVar26 = 0;
    iVar36 = 1;
    iVar18 = 0;
    do {
      pfVar6 = (float *)(lVar31 + 0x10 + lVar32);
      pfVar4 = (float *)(lVar31 + 0x10 + (long)iVar18 * 0x40);
      fVar67 = pfVar6[2] * fVar64 + pfVar6[1] * fVar61 + *pfVar6 * fVar42;
      lVar27 = (long)iVar18 * 0x40;
      if (fVar67 < pfVar4[2] * fVar64 + pfVar4[1] * fVar61 + *pfVar4 * fVar42) {
        lVar27 = lVar32;
        iVar18 = iVar36;
      }
      pfVar6 = (float *)(lVar31 + 0x10 + (long)iVar26 * 0x40);
      lVar23 = (long)iVar26 * 0x40;
      if (pfVar6[2] * fVar64 + pfVar6[1] * fVar61 + *pfVar6 * fVar42 < fVar67) {
        lVar23 = lVar32;
        iVar26 = iVar36;
      }
      iVar36 = iVar36 + 1;
      lVar32 = lVar32 + 0x40;
    } while (iVar36 != param_2);
  }
  lVar27 = lVar27 + lVar31;
  lVar23 = lVar23 + lVar31;
  uVar20 = *(undefined4 *)(lVar27 + 0x28);
  lVar31 = *(long *)(lVar27 + 0x20);
  uVar14 = *(undefined8 *)(lVar27 + 0x10);
  uVar15 = *(undefined8 *)(lVar27 + 0x18);
  uVar9 = *(undefined4 *)(lVar27 + 0x2c);
  local_268 = *(long *)(lVar23 + 0x20);
  uVar10 = *(undefined4 *)(lVar27 + 0x34);
  local_338 = *(undefined8 *)*(undefined1 (*) [16])(lVar23 + 0x10);
  uStack_330 = *(undefined8 *)(lVar23 + 0x18);
  auVar89 = *(undefined1 (*) [16])(lVar23 + 0x10);
  local_260 = *(undefined4 *)(lVar23 + 0x28);
  uVar11 = *(undefined4 *)(lVar23 + 0x2c);
  uVar12 = *(undefined4 *)(lVar23 + 0x34);
  if (lVar31 == local_268) {
    *(undefined4 *)(this + 0x1e0) = 0;
LAB_013d0349:
    lVar31 = *(long *)(this + 0x28);
    if ((lVar31 == 0) || (puVar33 = *(undefined8 **)(lVar31 + 0xa00), puVar33 == (undefined8 *)0x0))
    {
      lVar31 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      if (lVar31 != 0) {
        iVar18 = 0x1f;
        plVar35 = (long *)0;
        do {
          lVar23 = (long)iVar18;
          iVar18 = iVar18 + -1;
          plVar28 = (long *)(lVar23 * 0x50 + lVar31);
          *plVar28 = (long)plVar35;
          plVar35 = plVar28;
        } while (iVar18 != -1);
        *(undefined4 *)(lVar31 + 0xa18) = 0;
        *(long **)(lVar31 + 0xa00) = plVar28;
        *(undefined8 *)(lVar31 + 0xa08) = 0;
        *(undefined8 *)(lVar31 + 0xa10) = *(undefined8 *)(this + 0x28);
        *(long *)(this + 0x28) = lVar31;
        if (*(long *)(lVar31 + 0xa10) != 0) {
          *(long *)(*(long *)(lVar31 + 0xa10) + 0xa08) = lVar31;
        }
        puVar33 = *(undefined8 **)(lVar31 + 0xa00);
        goto LAB_013d0366;
      }
      puVar33 = (undefined8 *)0x0;
    }
    else {
LAB_013d0366:
      *(undefined8 *)(lVar31 + 0xa00) = *puVar33;
      puVar33[8] = lVar31;
      *(int *)(lVar31 + 0xa18) = *(int *)(lVar31 + 0xa18) + 1;
    }
    *(undefined4 *)((long)puVar33 + 0x2c) = 0;
    *(undefined4 *)((long)puVar33 + 0x34) = 0xffffffff;
    puVar33[1] = 0;
    *puVar33 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar33;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    *(undefined8 **)(this + 0x30) = puVar33;
    lVar31 = *(long *)(this + 0x58);
    uVar14 = *(undefined8 *)(lVar31 + 0x18);
    puVar33[2] = *(undefined8 *)(lVar31 + 0x10);
    puVar33[3] = uVar14;
    puVar33[4] = *(undefined8 *)(lVar31 + 0x20);
    *(undefined4 *)(puVar33 + 5) = *(undefined4 *)(lVar31 + 0x28);
    *(undefined4 *)((long)puVar33 + 0x2c) = *(undefined4 *)(lVar31 + 0x2c);
    *(undefined4 *)(puVar33 + 6) = *(undefined4 *)(lVar31 + 0x30);
    uVar20 = *(undefined4 *)(lVar31 + 0x34);
    *(undefined4 *)(puVar33 + 6) = 0;
    *(undefined4 *)((long)puVar33 + 0x34) = uVar20;
    iVar18 = *(int *)(this + 0x1e0);
  }
  else {
    lVar23 = *(long *)(this + 0x28);
    if ((lVar23 == 0) || (puVar33 = *(undefined8 **)(lVar23 + 0xa00), puVar33 == (undefined8 *)0x0))
    {
      lVar23 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      local_338 = auVar89._0_8_;
      uStack_330 = auVar89._8_8_;
      if (lVar23 != 0) {
        iVar18 = 0x1f;
        plVar35 = (long *)0;
        do {
          lVar27 = (long)iVar18;
          iVar18 = iVar18 + -1;
          plVar28 = (long *)(lVar27 * 0x50 + lVar23);
          *plVar28 = (long)plVar35;
          plVar35 = plVar28;
        } while (iVar18 != -1);
        *(undefined4 *)(lVar23 + 0xa18) = 0;
        *(long **)(lVar23 + 0xa00) = plVar28;
        *(undefined8 *)(lVar23 + 0xa08) = 0;
        *(undefined8 *)(lVar23 + 0xa10) = *(undefined8 *)(this + 0x28);
        *(long *)(this + 0x28) = lVar23;
        if (*(long *)(lVar23 + 0xa10) != 0) {
          *(long *)(*(long *)(lVar23 + 0xa10) + 0xa08) = lVar23;
        }
        puVar33 = *(undefined8 **)(lVar23 + 0xa00);
        goto LAB_013cfe30;
      }
      puVar33 = (undefined8 *)0x0;
    }
    else {
LAB_013cfe30:
      *(undefined8 *)(lVar23 + 0xa00) = *puVar33;
      puVar33[8] = lVar23;
      *(int *)(lVar23 + 0xa18) = *(int *)(lVar23 + 0xa18) + 1;
    }
    *(undefined4 *)((long)puVar33 + 0x2c) = 0;
    *(undefined4 *)((long)puVar33 + 0x34) = 0xffffffff;
    puVar33[1] = 0;
    *puVar33 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar33;
    }
    lVar23 = *(long *)(this + 0x28);
    *(undefined8 **)(this + 0x30) = puVar33;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    if ((lVar23 == 0) || (puVar34 = *(undefined8 **)(lVar23 + 0xa00), puVar34 == (undefined8 *)0x0))
    {
      lVar23 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      if (lVar23 != 0) {
        iVar18 = 0x1f;
        plVar35 = (long *)0;
        do {
          lVar27 = (long)iVar18;
          iVar18 = iVar18 + -1;
          plVar28 = (long *)(lVar27 * 0x50 + lVar23);
          *plVar28 = (long)plVar35;
          plVar35 = plVar28;
        } while (iVar18 != -1);
        *(undefined4 *)(lVar23 + 0xa18) = 0;
        *(long **)(lVar23 + 0xa00) = plVar28;
        *(undefined8 *)(lVar23 + 0xa08) = 0;
        *(undefined8 *)(lVar23 + 0xa10) = *(undefined8 *)(this + 0x28);
        *(long *)(this + 0x28) = lVar23;
        if (*(long *)(lVar23 + 0xa10) != 0) {
          *(long *)(*(long *)(lVar23 + 0xa10) + 0xa08) = lVar23;
        }
        puVar34 = *(undefined8 **)(lVar23 + 0xa00);
        goto LAB_013cfe9d;
      }
      puVar34 = (undefined8 *)0x0;
    }
    else {
LAB_013cfe9d:
      *(undefined8 *)(lVar23 + 0xa00) = *puVar34;
      puVar34[8] = lVar23;
      *(int *)(lVar23 + 0xa18) = *(int *)(lVar23 + 0xa18) + 1;
    }
    *(undefined4 *)((long)puVar34 + 0x2c) = 0;
    *(undefined4 *)((long)puVar34 + 0x34) = 0xffffffff;
    puVar34[1] = 0;
    *puVar34 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar34;
    }
    *(undefined8 **)(this + 0x30) = puVar34;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    puVar33[2] = uVar14;
    puVar33[3] = uVar15;
    *(undefined4 *)((long)puVar33 + 0x2c) = uVar9;
    puVar33[4] = lVar31;
    *(undefined4 *)((long)puVar33 + 0x34) = uVar10;
    *(undefined4 *)(puVar33 + 6) = 0;
    *(undefined4 *)(puVar33 + 5) = uVar20;
    puVar34[2] = local_338;
    puVar34[3] = uStack_330;
    puVar34[4] = local_268;
    *(undefined4 *)((long)puVar34 + 0x2c) = uVar11;
    *(undefined4 *)((long)puVar34 + 0x34) = uVar12;
    *(undefined4 *)(puVar34 + 6) = 0;
    *(undefined4 *)(puVar34 + 5) = local_260;
    iVar18 = *(int *)(this + 0x1e0);
  }
LAB_013cf712:
  if (iVar18 != -1) {
    if (this[9] != (hkgpConvexHullImpl)0x0) {
      buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
    }
    if (this[10] != (hkgpConvexHullImpl)0x0) {
      buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>(this);
    }
    phVar22 = (hkVector4f *)(ulong)*(uint *)(this + 0x1e0);
    goto LAB_013cf738;
  }
LAB_013d0765:
  phVar22 = (hkVector4f *)0xffffffff;
LAB_013cf738:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar22;
}

