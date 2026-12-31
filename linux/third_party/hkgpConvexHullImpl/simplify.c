// hkgpConvexHullImpl::simplify(hkgpConvexHull::SimplifyConfig const&)  Linux 0x13cea30

/* hkgpConvexHullImpl::simplify(hkgpConvexHull::SimplifyConfig const&) */

undefined8 __thiscall hkgpConvexHullImpl::simplify(hkgpConvexHullImpl *this,SimplifyConfig *param_1)

{
  float fVar1;
  hkgpConvexHullImpl hVar2;
  hkgpConvexHullImpl hVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  long lVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 in_XMM4 [16];
  undefined1 auVar32 [16];
  undefined8 local_88;
  undefined4 local_80;
  int local_7c;
  long local_78;
  int local_70;
  int local_6c;
  int *local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  undefined4 local_50;
  int local_4c;
  hkVector4f *local_48;
  uint local_40;
  uint local_3c;
  
  iVar8 = *(int *)(this + 0x1e0);
  hVar2 = this[0x1ec];
  hVar3 = this[0x1ee];
  if (iVar8 < 0) {
LAB_013cea81:
    uVar10 = 1;
  }
  else {
    if (2 < iVar8) {
      if (iVar8 != 3) goto LAB_013cea81;
      bVar19 = param_1[0x11] != (SimplifyConfig)0x0;
      if (3 < *(int *)param_1) {
        iVar8 = *(int *)(this + 0x38);
        decimateVertices(this,*(int *)param_1,param_1[4] != (SimplifyConfig)0x0,false);
        bVar19 = iVar8 != *(int *)(this + 0x38);
      }
      fVar1 = *(float *)(param_1 + 8);
      if (0.0 < fVar1) {
        do {
          plVar11 = *(long **)(this + 0x48);
          if (plVar11 == (long *)0x0) break;
          plVar13 = (long *)0x0;
          fVar31 = fVar1 + fVar1;
          do {
            lVar18 = plVar11[2];
            lVar5 = plVar11[3];
            lVar6 = plVar11[4];
            fVar28 = *(float *)(lVar5 + 0x10) - *(float *)(lVar18 + 0x10);
            fVar29 = *(float *)(lVar5 + 0x14) - *(float *)(lVar18 + 0x14);
            fVar30 = *(float *)(lVar5 + 0x18) - *(float *)(lVar18 + 0x18);
            fVar22 = *(float *)(lVar6 + 0x10) - *(float *)(lVar18 + 0x10);
            fVar24 = *(float *)(lVar6 + 0x14) - *(float *)(lVar18 + 0x14);
            fVar26 = *(float *)(lVar6 + 0x18) - *(float *)(lVar18 + 0x18);
            fVar20 = fVar24 * fVar28 - fVar29 * fVar22;
            fVar24 = fVar26 * fVar29 - fVar30 * fVar24;
            fVar26 = fVar22 * fVar30 - fVar28 * fVar26;
            fVar24 = fVar24 * fVar24;
            fVar26 = fVar26 * fVar26;
            fVar20 = fVar20 * fVar20;
            fVar22 = fVar20 + fVar26 + fVar24;
            fVar28 = fVar20 + fVar26 + fVar24;
            fVar29 = fVar20 + fVar26 + fVar24;
            fVar20 = fVar20 + fVar26 + fVar24;
            auVar32._4_4_ = fVar28;
            auVar32._0_4_ = fVar22;
            auVar32._8_4_ = fVar29;
            auVar32._12_4_ = fVar20;
            auVar32 = rsqrtps(in_XMM4,auVar32);
            fVar24 = auVar32._0_4_;
            in_XMM4._0_4_ = (float)0x40400000 - fVar22 * fVar24 * fVar24;
            in_XMM4._4_4_ = (float)0x40400000 - fVar28 * auVar32._4_4_ * auVar32._4_4_;
            in_XMM4._8_4_ = (float)0x40400000 - fVar29 * auVar32._8_4_ * auVar32._8_4_;
            in_XMM4._12_4_ = (float)0x40400000 - fVar20 * auVar32._12_4_ * auVar32._12_4_;
            fVar20 = (float)(~-(uint)(fVar22 <= 0.0) &
                            (uint)(fVar24 * (float)0x3f000000 * in_XMM4._0_4_ * fVar22));
            if (fVar20 < fVar31) {
              fVar31 = fVar20;
              plVar13 = plVar11;
            }
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)0x0);
          if (plVar13 == (long *)0x0) break;
          lVar18 = plVar13[2];
          lVar5 = plVar13[3];
          lVar6 = plVar13[4];
          fVar31 = *(float *)(lVar18 + 0x10);
          fVar20 = *(float *)(lVar18 + 0x14);
          fVar24 = *(float *)(lVar18 + 0x18);
          fVar23 = fVar31 - *(float *)(lVar5 + 0x10);
          fVar25 = fVar20 - *(float *)(lVar5 + 0x14);
          fVar27 = fVar24 - *(float *)(lVar5 + 0x18);
          fVar22 = *(float *)(lVar6 + 0x10);
          fVar26 = *(float *)(lVar6 + 0x14);
          fVar28 = *(float *)(lVar6 + 0x18);
          fVar29 = *(float *)(lVar5 + 0x10) - fVar22;
          fVar30 = *(float *)(lVar5 + 0x14) - fVar26;
          fVar21 = *(float *)(lVar5 + 0x18) - fVar28;
          fVar23 = fVar27 * fVar27 + fVar25 * fVar25 + fVar23 * fVar23;
          fVar29 = fVar21 * fVar21 + fVar30 * fVar30 + fVar29 * fVar29;
          if (fVar29 <= fVar23) {
            fVar31 = (fVar22 - fVar31) * (fVar22 - fVar31);
            fVar20 = (fVar26 - fVar20) * (fVar26 - fVar20);
            fVar24 = (fVar28 - fVar24) * (fVar28 - fVar24);
            in_XMM4._0_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._4_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._8_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._12_4_ = fVar24 + fVar20 + fVar31;
            if (fVar23 < in_XMM4._0_4_) goto LAB_013cec1f;
            *(undefined4 *)(lVar6 + 0x34) = 0xffffffff;
          }
          else {
            fVar31 = (fVar22 - fVar31) * (fVar22 - fVar31);
            fVar20 = (fVar26 - fVar20) * (fVar26 - fVar20);
            fVar24 = (fVar28 - fVar24) * (fVar28 - fVar24);
            in_XMM4._0_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._4_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._8_4_ = fVar24 + fVar20 + fVar31;
            in_XMM4._12_4_ = fVar24 + fVar20 + fVar31;
            if (in_XMM4._0_4_ <= fVar29) {
              *(undefined4 *)(lVar18 + 0x34) = 0xffffffff;
            }
            else {
LAB_013cec1f:
              *(undefined4 *)(lVar5 + 0x34) = 0xffffffff;
            }
          }
          local_40 = 0;
          local_48 = (hkVector4f *)0x0;
          local_3c = 0x80000000;
          if (0 < *(int *)(this + 0x38)) {
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,
                       *(int *)(this + 0x38),0x10);
          }
          uVar7 = local_40;
          for (puVar12 = *(undefined8 **)(this + 0x30); puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)*puVar12) {
            if (*(int *)((long)puVar12 + 0x34) != -1) {
              if ((local_3c & 0x3fffffff) == uVar7) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,0x10);
                uVar7 = local_40;
              }
              uVar10 = puVar12[3];
              *(undefined8 *)(local_48 + (long)(int)uVar7 * 0x10) = puVar12[2];
              *(undefined8 *)(local_48 + (long)(int)uVar7 * 0x10 + 8) = uVar10;
              uVar7 = local_40 + 1;
              local_40 = uVar7;
            }
          }
          iVar8 = build(this,local_48,uVar7,false,(hkgpConvexHullImpl *)0x0);
          if (iVar8 == 3) {
            buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
          }
          local_40 = 0;
          if (-1 < (int)local_3c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
          }
          bVar19 = true;
        } while (*(int *)(this + 0x1e0) == 3);
      }
      if ((param_1[0x10] != (SimplifyConfig)0x0) && (*(int *)(this + 0x1e0) == 3)) {
        if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
          FUN_013bc1d0(this + 0x1e8);
        }
        local_88 = 0;
        local_7c = -0x80000000;
        local_78 = 0;
        local_6c = -0x80000000;
        local_68 = (int *)0x0;
        local_5c = 0x80000000;
        do {
          local_80 = 0;
          lVar18 = 0;
          local_70 = 0;
          iVar17 = 0;
          local_60 = 0;
          generateIndexedFaces<int,int>(this,(hkArray *)&local_88,(hkArray *)&local_78,false,false);
          iVar8 = local_70;
          uVar7 = local_60;
          if (0 < local_70) {
            do {
              piVar16 = (int *)(local_78 + lVar18);
              if ((int)uVar7 < 1) {
LAB_013cee10:
                if ((local_5c & 0x3fffffff) == uVar7) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,4);
                  uVar7 = local_60;
                }
                local_68[(int)uVar7] = *piVar16;
                uVar7 = local_60 + 1;
                iVar8 = local_70;
                local_60 = uVar7;
              }
              else {
                iVar4 = *piVar16;
                if (*local_68 != iVar4) {
                  uVar9 = 0;
                  piVar15 = local_68;
                  do {
                    piVar15 = piVar15 + 1;
                    uVar9 = uVar9 + 1;
                    if (uVar9 == uVar7) goto LAB_013cee10;
                  } while (*piVar15 != iVar4);
                }
              }
              iVar17 = iVar17 + 1;
              lVar18 = lVar18 + 4;
            } while (iVar17 < iVar8);
          }
          if (*(int *)(this + 0x38) <= (int)uVar7) break;
          local_50 = 0;
          local_58 = 0;
          local_4c = -0x80000000;
          local_48 = (hkVector4f *)0x0;
          local_40 = 0;
          local_3c = 0x80000000;
          fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_58);
          uVar7 = local_60;
          if ((int)(local_3c & 0x3fffffff) < (int)local_60) {
            uVar9 = (local_3c & 0x3fffffff) * 2;
            uVar14 = local_60;
            if ((int)local_60 <= (int)uVar9) {
              uVar14 = uVar9;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,uVar14,0x10
                      );
          }
          local_40 = uVar7;
          if (0 < (int)local_60) {
            lVar18 = 0;
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              puVar12 = (undefined8 *)((long)*(int *)((long)local_68 + lVar18) * 0x10 + local_58);
              uVar10 = puVar12[1];
              *(undefined8 *)(local_48 + lVar18 * 4) = *puVar12;
              *(undefined8 *)(local_48 + lVar18 * 4 + 8) = uVar10;
              lVar18 = lVar18 + 4;
            } while (iVar8 < (int)local_60);
          }
          iVar8 = build(this,local_48,uVar7,false,(hkgpConvexHullImpl *)0x0);
          if (iVar8 == 3) {
            buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
          }
          local_40 = 0;
          if (-1 < (int)local_3c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
          }
          local_3c = 0x80000000;
          local_48 = (hkVector4f *)0x0;
          local_50 = 0;
          if (-1 < local_4c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
          }
          bVar19 = true;
        } while (*(int *)(this + 0x1e0) == 3);
        local_60 = 0;
        if (-1 < (int)local_5c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 4);
        }
        local_5c = 0x80000000;
        local_68 = (int *)0x0;
        local_70 = 0;
        if (-1 < local_6c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 4);
        }
        local_6c = 0x80000000;
        local_78 = 0;
        local_80 = 0;
        if (-1 < local_7c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 4);
        }
      }
      if ((bVar19) && (*(int *)(this + 0x1e0) == 3)) {
        local_40 = 0;
        local_48 = (hkVector4f *)0x0;
        local_3c = -0x80000000;
        fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_48);
        build(this,local_48,local_40,false,(hkgpConvexHullImpl *)0x0);
        if (hVar3 != (hkgpConvexHullImpl)0x0) {
          buildIndices<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        if (hVar2 != (hkgpConvexHullImpl)0x0) {
          buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>(this);
        }
        local_40 = 0;
        if (-1 < (int)local_3c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
        }
      }
    }
    uVar10 = 0;
  }
  return uVar10;
}

