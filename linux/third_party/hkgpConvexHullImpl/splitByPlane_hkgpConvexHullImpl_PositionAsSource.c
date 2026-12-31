// hkgpConvexHull::Side hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>(hkVector4f const&, hkgpConvexHull**, hkgpConvexHull**, float) const  Linux 0x13cb290

/* hkgpConvexHull::Side
   hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>(hkVector4f const&,
   hkgpConvexHull**, hkgpConvexHull**, float) const */

ulong __thiscall
hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>
          (hkgpConvexHullImpl *this,hkVector4f *param_1,hkgpConvexHull **param_2,
          hkgpConvexHull **param_3,float param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  hkVector4f *phVar15;
  hkgpConvexHull *phVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  undefined8 *in_FS_OFFSET;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar27 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  hkVector4f *local_268;
  uint local_260;
  uint local_25c;
  hkVector4f *local_258;
  uint local_250;
  uint local_24c;
  hkVector4f *local_248;
  uint local_240;
  uint local_23c;
  char local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  if (param_2 != (hkgpConvexHull **)0x0) {
    *param_2 = (hkgpConvexHull *)0x0;
  }
  if (param_3 != (hkgpConvexHull **)0x0) {
    *param_3 = (hkgpConvexHull *)0x0;
  }
  if (*(int *)(this + 0x1e0) == 2) {
    plVar12 = *(long **)(this + 0x30);
    if (plVar12 == (long *)0x0) {
      uVar11 = 0;
      goto LAB_013cb343;
    }
    iVar18 = 0;
    iVar9 = 0;
    do {
      while( true ) {
        fVar22 = *(float *)(param_1 + 0xc) +
                 *(float *)((long)plVar12 + 0x14) * *(float *)(param_1 + 4) +
                 *(float *)(plVar12 + 3) * *(float *)(param_1 + 8) +
                 *(float *)(plVar12 + 2) * *(float *)param_1;
        *(float *)((long)plVar12 + 0x2c) = fVar22;
        if (param_4 < ABS(fVar22)) break;
        *(undefined4 *)((long)plVar12 + 0x2c) = 0;
LAB_013cb54f:
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) goto LAB_013cb5ab;
      }
      if (fVar22 < 0.0) {
        iVar9 = iVar9 + 1;
        goto LAB_013cb54f;
      }
      plVar12 = (long *)*plVar12;
      iVar18 = iVar18 + 1;
    } while (plVar12 != (long *)0x0);
LAB_013cb5ab:
    if (iVar9 != 0) {
      uVar11 = 2;
      if (iVar18 != 0) {
        plVar12 = *(long **)(this + 0x30);
        local_250 = 0;
        local_258 = (hkVector4f *)0x0;
        local_24c = 0x80000000;
        local_248 = (hkVector4f *)0x0;
        local_240 = 0;
        local_23c = 0x80000000;
        plVar13 = plVar12;
        if (plVar12 != (long *)0x0) {
          while ((long *)*plVar13 != (long *)0x0) {
            plVar13 = (long *)*plVar13;
          }
          do {
            fVar22 = *(float *)((long)plVar12 + 0x2c);
            fVar25 = *(float *)((long)plVar13 + 0x2c);
            fVar26 = *(float *)(plVar12 + 2);
            fVar28 = *(float *)((long)plVar12 + 0x14);
            fVar30 = *(float *)(plVar12 + 3);
            fVar4 = *(float *)((long)plVar12 + 0x1c);
            if (0.0 <= fVar22 * fVar25) {
              if (fVar22 <= 0.0) goto LAB_013cb708;
LAB_013cb629:
              if (local_240 == (local_23c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,0x10);
              }
              phVar15 = local_248 + (long)(int)local_240 * 0x10;
              *(float *)phVar15 = fVar26;
              *(float *)(phVar15 + 4) = fVar28;
              *(float *)(phVar15 + 8) = fVar30;
              *(float *)(phVar15 + 0xc) = fVar4;
              local_240 = local_240 + 1;
              plVar1 = (long *)*plVar12;
            }
            else {
              fVar25 = fVar25 / (fVar25 - fVar22);
              fVar22 = fVar25 * (fVar26 - *(float *)(plVar13 + 2)) + *(float *)(plVar13 + 2);
              fVar29 = fVar25 * (fVar28 - *(float *)((long)plVar13 + 0x14)) +
                       *(float *)((long)plVar13 + 0x14);
              fVar31 = fVar25 * (fVar30 - *(float *)(plVar13 + 3)) + *(float *)(plVar13 + 3);
              fVar25 = fVar25 * (fVar4 - *(float *)((long)plVar13 + 0x1c)) +
                       *(float *)((long)plVar13 + 0x1c);
              if (local_250 == (local_24c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              phVar15 = local_258 + (long)(int)local_250 * 0x10;
              *(float *)phVar15 = fVar22;
              *(float *)(phVar15 + 4) = fVar29;
              *(float *)(phVar15 + 8) = fVar31;
              *(float *)(phVar15 + 0xc) = fVar25;
              local_250 = local_250 + 1;
              if (local_240 == (local_23c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,0x10);
              }
              phVar15 = local_248 + (long)(int)local_240 * 0x10;
              *(float *)phVar15 = fVar22;
              *(float *)(phVar15 + 4) = fVar29;
              *(float *)(phVar15 + 8) = fVar31;
              *(float *)(phVar15 + 0xc) = fVar25;
              local_240 = local_240 + 1;
              if (0.0 < *(float *)((long)plVar12 + 0x2c)) goto LAB_013cb629;
LAB_013cb708:
              if (local_250 == (local_24c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              phVar15 = local_258 + (long)(int)local_250 * 0x10;
              *(float *)phVar15 = fVar26;
              *(float *)(phVar15 + 4) = fVar28;
              *(float *)(phVar15 + 8) = fVar30;
              *(float *)(phVar15 + 0xc) = fVar4;
              local_250 = local_250 + 1;
              if (0.0 < *(float *)((long)plVar12 + 0x2c) || *(float *)((long)plVar12 + 0x2c) == 0.0)
              goto LAB_013cb629;
              plVar1 = (long *)*plVar12;
            }
            if (plVar1 == (long *)0x0) break;
            plVar13 = plVar12;
            plVar12 = plVar1;
          } while( true );
        }
        if (param_3 != (hkgpConvexHull **)0x0) {
          phVar16 = (hkgpConvexHull *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
          hkgpConvexHull::hkgpConvexHull(phVar16);
          *param_3 = phVar16;
          puVar2 = *(undefined8 **)(phVar16 + 0x10);
          *puVar2 = *(undefined8 *)this;
          *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(this + 8);
          *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)(this + 0xc);
          *(hkgpConvexHullImpl *)((long)puVar2 + 0xe) = this[0xe];
          uVar8 = *(undefined8 *)(this + 0x108);
          lVar19 = *(long *)(*param_3 + 0x10);
          *(undefined8 *)(lVar19 + 0x100) = *(undefined8 *)(this + 0x100);
          *(undefined8 *)(lVar19 + 0x108) = uVar8;
          iVar9 = build(*(hkgpConvexHullImpl **)(*param_3 + 0x10),local_258,local_250,true,this);
          if (iVar9 != *(int *)(this + 0x1e0)) {
            if (*param_3 != (hkgpConvexHull *)0x0) {
              (**(code **)(*(long *)*param_3 + 8))();
            }
            *param_3 = (hkgpConvexHull *)0x0;
          }
        }
        if (param_2 != (hkgpConvexHull **)0x0) {
          phVar16 = (hkgpConvexHull *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
          hkgpConvexHull::hkgpConvexHull(phVar16);
          *param_2 = phVar16;
          puVar2 = *(undefined8 **)(phVar16 + 0x10);
          *puVar2 = *(undefined8 *)this;
          *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(this + 8);
          *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)(this + 0xc);
          *(hkgpConvexHullImpl *)((long)puVar2 + 0xe) = this[0xe];
          uVar8 = *(undefined8 *)(this + 0x108);
          lVar19 = *(long *)(*param_2 + 0x10);
          *(undefined8 *)(lVar19 + 0x100) = *(undefined8 *)(this + 0x100);
          *(undefined8 *)(lVar19 + 0x108) = uVar8;
          iVar9 = build(*(hkgpConvexHullImpl **)(*param_2 + 0x10),local_248,local_240,true,this);
          if (iVar9 != *(int *)(this + 0x1e0)) {
            if (*param_2 != (hkgpConvexHull *)0x0) {
              (**(code **)(*(long *)*param_2 + 8))();
            }
            *param_2 = (hkgpConvexHull *)0x0;
          }
        }
        local_240 = 0;
        if (-1 < (int)local_23c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_248,local_23c << 4);
        }
        local_23c = 0x80000000;
        local_248 = (hkVector4f *)0x0;
        local_250 = 0;
        if (-1 < (int)local_24c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_258,local_24c << 4);
        }
        uVar11 = 3;
      }
      goto LAB_013cb343;
    }
  }
  else {
    if (*(int *)(this + 0x1e0) != 3) {
      hkErrStream::hkErrStream((hkErrStream *)&local_258,local_238,0x200);
      hkOstream::operator<<
                ((hkOstream *)&local_258,"Current dimension not implemented for that operation");
      iVar9 = hkErrorFwd::messageError
                        (0x3a86e3ef,local_238,
                         "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x983);
      if (iVar9 != 0) {
        pcVar3 = (code *)swi(3);
        uVar11 = (*pcVar3)();
        return uVar11;
      }
      hkErrStream::~hkErrStream((hkErrStream *)&local_258);
      uVar11 = 4;
      goto LAB_013cb343;
    }
    plVar12 = *(long **)(this + 0x30);
    if (plVar12 == (long *)0x0) {
      iVar18 = 0;
    }
    else {
      auVar32 = ZEXT816(0);
      iVar9 = 0;
      auVar33 = ZEXT416(0);
      iVar18 = 0;
      do {
        while( true ) {
          fVar25 = *(float *)((long)plVar12 + 0x14) * *(float *)(param_1 + 4);
          fVar26 = *(float *)(plVar12 + 3) * *(float *)(param_1 + 8) +
                   *(float *)(plVar12 + 2) * *(float *)param_1;
          fVar28 = *(float *)(param_1 + 0xc) + fVar25;
          fVar30 = *(float *)(plVar12 + 2) * *(float *)param_1 +
                   *(float *)(plVar12 + 3) * *(float *)(param_1 + 8);
          fVar25 = fVar25 + *(float *)(param_1 + 0xc);
          fVar22 = fVar28 + fVar26;
          auVar24._0_8_ = CONCAT44(fVar26 + fVar28,fVar22);
          auVar24._8_4_ = fVar25 + fVar30;
          auVar24._12_4_ = fVar30 + fVar25;
          if (plVar12[1] == 0) {
            auVar32._8_4_ = auVar24._8_4_;
            auVar32._0_8_ = auVar24._0_8_;
            auVar32._12_4_ = auVar24._12_4_;
            auVar33._8_4_ = auVar24._8_4_;
            auVar33._0_8_ = auVar24._0_8_;
            auVar33._12_4_ = auVar24._12_4_;
          }
          else {
            auVar33 = minps(auVar33,auVar24);
            auVar32 = maxps(auVar32,auVar24);
          }
          if (param_4 <= ABS(fVar22)) break;
          *(undefined4 *)((long)plVar12 + 0x2c) = 0;
LAB_013cb3a7:
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) goto LAB_013cb414;
        }
        *(float *)((long)plVar12 + 0x2c) = fVar22;
        if (fVar22 <= 0.0) {
          iVar9 = iVar9 + 1;
          goto LAB_013cb3a7;
        }
        plVar12 = (long *)*plVar12;
        iVar18 = iVar18 + 1;
      } while (plVar12 != (long *)0x0);
LAB_013cb414:
      if (iVar18 == 0) {
        uVar11 = 2;
        if (0 < iVar9) goto LAB_013cb343;
      }
      else if (iVar9 != 0) {
        local_260 = 0;
        local_268 = (hkVector4f *)0x0;
        local_25c = 0x80000000;
        auVar27._0_8_ = auVar33._0_8_ & 0x7fffffff7fffffff;
        auVar27._8_4_ = auVar33._8_4_ & 0x7fffffff;
        auVar27._12_4_ = auVar33._12_4_ & 0x7fffffff;
        local_250 = 0;
        auVar23._0_8_ = auVar32._0_8_ & 0x7fffffff7fffffff;
        auVar23._8_4_ = auVar32._8_4_ & 0x7fffffff;
        auVar23._12_4_ = auVar32._12_4_ & 0x7fffffff;
        local_258 = (hkVector4f *)0x0;
        local_24c = 0x80000000;
        auVar24 = minps(auVar23,auVar27);
        if (param_4 < auVar24._0_4_ && param_4 < auVar32._0_4_ - auVar33._0_4_) {
          iVar10 = *(int *)(this + 0x38);
          if (iVar10 < 0) {
            iVar10 = iVar10 + 3;
          }
          uVar17 = 0;
          iVar10 = iVar10 >> 2;
          if (0 < iVar18 + iVar10) {
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,
                       iVar18 + iVar10,0x10);
            iVar10 = *(int *)(this + 0x38);
            if (iVar10 < 0) {
              iVar10 = iVar10 + 3;
            }
            uVar17 = local_24c & 0x3fffffff;
            iVar10 = iVar10 >> 2;
          }
          iVar10 = iVar10 + iVar9;
          if ((int)uVar17 < iVar10) {
            if (iVar10 <= (int)(uVar17 * 2)) {
              iVar10 = uVar17 * 2;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,iVar10,
                       0x10);
          }
          for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
              puVar2 = (undefined8 *)*puVar2) {
            if (*(float *)((long)puVar2 + 0x2c) == 0.0) {
              if (local_260 == (local_25c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,0x10);
              }
              uVar8 = puVar2[3];
              *(undefined8 *)(local_268 + (long)(int)local_260 * 0x10) = puVar2[2];
              *(undefined8 *)(local_268 + (long)(int)local_260 * 0x10 + 8) = uVar8;
              local_260 = local_260 + 1;
LAB_013cbb24:
              if (local_250 == (local_24c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              uVar5 = *(undefined4 *)((long)puVar2 + 0x14);
              uVar6 = *(undefined4 *)(puVar2 + 3);
              uVar7 = *(undefined4 *)((long)puVar2 + 0x1c);
              phVar15 = local_258 + (long)(int)local_250 * 0x10;
              *(undefined4 *)phVar15 = *(undefined4 *)(puVar2 + 2);
              *(undefined4 *)(phVar15 + 4) = uVar5;
              *(undefined4 *)(phVar15 + 8) = uVar6;
              *(undefined4 *)(phVar15 + 0xc) = uVar7;
              local_250 = local_250 + 1;
            }
            else {
              if (*(float *)((long)puVar2 + 0x2c) <= 0.0) goto LAB_013cbb24;
              if (local_260 == (local_25c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,0x10);
              }
              uVar5 = *(undefined4 *)((long)puVar2 + 0x14);
              uVar6 = *(undefined4 *)(puVar2 + 3);
              uVar7 = *(undefined4 *)((long)puVar2 + 0x1c);
              phVar15 = local_268 + (long)(int)local_260 * 0x10;
              *(undefined4 *)phVar15 = *(undefined4 *)(puVar2 + 2);
              *(undefined4 *)(phVar15 + 4) = uVar5;
              *(undefined4 *)(phVar15 + 8) = uVar6;
              *(undefined4 *)(phVar15 + 0xc) = uVar7;
              local_260 = local_260 + 1;
            }
          }
          for (puVar2 = *(undefined8 **)(this + 0x48); puVar2 != (undefined8 *)0x0;
              puVar2 = (undefined8 *)*puVar2) {
            lVar19 = puVar2[3];
            fVar22 = *(float *)(puVar2[2] + 0x2c);
            fVar25 = *(float *)(lVar19 + 0x2c);
            if ((0.0 < fVar22) && (fVar22 * fVar25 < 0.0)) {
              auVar33 = *(undefined1 (*) [16])(puVar2[2] + 0x10);
              fVar22 = fVar22 / (fVar22 - fVar25);
              fVar25 = fVar22 * (*(float *)(lVar19 + 0x10) - auVar33._0_4_) + auVar33._0_4_;
              fVar26 = fVar22 * (*(float *)(lVar19 + 0x14) - auVar33._4_4_) + auVar33._4_4_;
              fVar28 = fVar22 * (*(float *)(lVar19 + 0x18) - auVar33._8_4_) + auVar33._8_4_;
              fVar22 = fVar22 * (*(float *)(lVar19 + 0x1c) - auVar33._12_4_) + auVar33._12_4_;
              if (local_260 == (local_25c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,0x10);
              }
              phVar15 = local_268 + (long)(int)local_260 * 0x10;
              *(float *)phVar15 = fVar25;
              *(float *)(phVar15 + 4) = fVar26;
              *(float *)(phVar15 + 8) = fVar28;
              *(float *)(phVar15 + 0xc) = fVar22;
              local_260 = local_260 + 1;
              if (local_250 == (local_24c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              phVar15 = local_258 + (long)(int)local_250 * 0x10;
              *(float *)phVar15 = fVar25;
              *(float *)(phVar15 + 4) = fVar26;
              *(float *)(phVar15 + 8) = fVar28;
              *(float *)(phVar15 + 0xc) = fVar22;
              local_250 = local_250 + 1;
              lVar19 = puVar2[3];
              fVar25 = *(float *)(lVar19 + 0x2c);
            }
            lVar14 = puVar2[4];
            fVar22 = *(float *)(lVar14 + 0x2c);
            if ((0.0 < fVar25) && (fVar25 * fVar22 < 0.0)) {
              auVar33 = *(undefined1 (*) [16])(lVar19 + 0x10);
              fVar25 = fVar25 / (fVar25 - fVar22);
              fVar22 = fVar25 * (*(float *)(lVar14 + 0x10) - auVar33._0_4_) + auVar33._0_4_;
              fVar26 = fVar25 * (*(float *)(lVar14 + 0x14) - auVar33._4_4_) + auVar33._4_4_;
              fVar28 = fVar25 * (*(float *)(lVar14 + 0x18) - auVar33._8_4_) + auVar33._8_4_;
              fVar25 = fVar25 * (*(float *)(lVar14 + 0x1c) - auVar33._12_4_) + auVar33._12_4_;
              if (local_260 == (local_25c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,0x10);
              }
              phVar15 = local_268 + (long)(int)local_260 * 0x10;
              *(float *)phVar15 = fVar22;
              *(float *)(phVar15 + 4) = fVar26;
              *(float *)(phVar15 + 8) = fVar28;
              *(float *)(phVar15 + 0xc) = fVar25;
              local_260 = local_260 + 1;
              if (local_250 == (local_24c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10);
              }
              phVar15 = local_258 + (long)(int)local_250 * 0x10;
              *(float *)phVar15 = fVar22;
              *(float *)(phVar15 + 4) = fVar26;
              *(float *)(phVar15 + 8) = fVar28;
              *(float *)(phVar15 + 0xc) = fVar25;
              local_250 = local_250 + 1;
              lVar14 = puVar2[4];
              fVar22 = *(float *)(lVar14 + 0x2c);
            }
            if (0.0 < fVar22) {
              lVar19 = puVar2[2];
              if (fVar22 * *(float *)(lVar19 + 0x2c) < 0.0) {
                auVar33 = *(undefined1 (*) [16])(lVar14 + 0x10);
                fVar22 = fVar22 / (fVar22 - *(float *)(lVar19 + 0x2c));
                fVar25 = fVar22 * (*(float *)(lVar19 + 0x10) - auVar33._0_4_) + auVar33._0_4_;
                fVar26 = fVar22 * (*(float *)(lVar19 + 0x14) - auVar33._4_4_) + auVar33._4_4_;
                fVar28 = fVar22 * (*(float *)(lVar19 + 0x18) - auVar33._8_4_) + auVar33._8_4_;
                fVar22 = fVar22 * (*(float *)(lVar19 + 0x1c) - auVar33._12_4_) + auVar33._12_4_;
                if (local_260 == (local_25c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,0x10
                            );
                }
                phVar15 = local_268 + (long)(int)local_260 * 0x10;
                *(float *)phVar15 = fVar25;
                *(float *)(phVar15 + 4) = fVar26;
                *(float *)(phVar15 + 8) = fVar28;
                *(float *)(phVar15 + 0xc) = fVar22;
                local_260 = local_260 + 1;
                if (local_250 == (local_24c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,0x10
                            );
                }
                phVar15 = local_258 + (long)(int)local_250 * 0x10;
                *(float *)phVar15 = fVar25;
                *(float *)(phVar15 + 4) = fVar26;
                *(float *)(phVar15 + 8) = fVar28;
                *(float *)(phVar15 + 0xc) = fVar22;
                local_250 = local_250 + 1;
              }
            }
          }
          if (param_2 != (hkgpConvexHull **)0x0) {
            phVar16 = (hkgpConvexHull *)
                      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
            hkgpConvexHull::hkgpConvexHull(phVar16);
            *param_2 = phVar16;
            puVar2 = *(undefined8 **)(phVar16 + 0x10);
            *puVar2 = *(undefined8 *)this;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(this + 8);
            *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)(this + 0xc);
            *(hkgpConvexHullImpl *)((long)puVar2 + 0xe) = this[0xe];
          }
          if (param_3 != (hkgpConvexHull **)0x0) {
            phVar16 = (hkgpConvexHull *)
                      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
            hkgpConvexHull::hkgpConvexHull(phVar16);
            *param_3 = phVar16;
            puVar2 = *(undefined8 **)(phVar16 + 0x10);
            *puVar2 = *(undefined8 *)this;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(this + 8);
            *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)(this + 0xc);
            *(hkgpConvexHullImpl *)((long)puVar2 + 0xe) = this[0xe];
          }
          bVar20 = true;
          if (param_2 != (hkgpConvexHull **)0x0) {
            iVar9 = build(*(hkgpConvexHullImpl **)(*param_2 + 0x10),local_268,local_260,false,this);
            bVar20 = iVar9 != *(int *)(this + 0x1e0);
          }
          bVar21 = true;
          if (param_3 != (hkgpConvexHull **)0x0) {
            iVar9 = build(*(hkgpConvexHullImpl **)(*param_3 + 0x10),local_258,local_250,false,this);
            bVar21 = iVar9 != *(int *)(this + 0x1e0);
          }
          if ((bVar20) && (param_2 != (hkgpConvexHull **)0x0)) {
            if (*param_2 != (hkgpConvexHull *)0x0) {
              (**(code **)(*(long *)*param_2 + 8))();
            }
            *param_2 = (hkgpConvexHull *)0x0;
          }
          if ((bVar21) && (param_3 != (hkgpConvexHull **)0x0)) {
            if (*param_3 != (hkgpConvexHull *)0x0) {
              (**(code **)(*(long *)*param_3 + 8))();
            }
            *param_3 = (hkgpConvexHull *)0x0;
          }
          local_250 = 0;
          if ((int)local_24c < 0) {
            uVar11 = 3;
          }
          else {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_258,local_24c << 4);
            uVar11 = 3;
          }
        }
        else {
          local_250 = 0;
          uVar11 = (ulong)(~-(uint)((auVar32._0_4_ + auVar33._0_4_) * (float)0x3f000000 < 0.0) + 2);
        }
        local_24c = 0x80000000;
        local_258 = (hkVector4f *)0x0;
        local_260 = 0;
        if (-1 < (int)local_25c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_268,local_25c << 4);
        }
        goto LAB_013cb343;
      }
    }
  }
  uVar11 = (ulong)(iVar18 != 0);
LAB_013cb343:
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

