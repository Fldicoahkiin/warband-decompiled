// hkGeometryUtils::getGeometryInsideAabb(hkGeometry const&, hkGeometry&, hkAabb const&, hkArray<int, hkContainerHeapAllocator>&, hkGeometryUtils::GetGeometryInsideAabbMode)  Linux 0x13a8790

/* hkGeometryUtils::getGeometryInsideAabb(hkGeometry const&, hkGeometry&, hkAabb const&,
   hkArray<int, hkContainerHeapAllocator>&, hkGeometryUtils::GetGeometryInsideAabbMode) */

undefined8
hkGeometryUtils::getGeometryInsideAabb
          (long param_1,long param_2,float *param_3,long *param_4,int param_5)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  *(undefined4 *)(param_4 + 1) = 0;
  iVar7 = *(int *)(param_1 + 0x18);
  uVar5 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar5 < iVar7) {
    iVar19 = uVar5 * 2;
    if (iVar7 <= iVar19) {
      iVar7 = iVar19;
    }
    iVar7 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar7,4);
    if (iVar7 != 0) {
      return 1;
    }
    iVar7 = *(int *)(param_1 + 0x18);
    uVar5 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar5 < iVar7) {
      iVar19 = uVar5 * 2;
      if (iVar19 < iVar7) {
        iVar19 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar19,4);
    }
  }
  uVar5 = iVar7 - (int)param_4[1];
  puVar9 = (undefined4 *)(*param_4 + (long)(int)param_4[1] * 4);
  if (0 < (int)uVar5) {
    uVar11 = -(((uint)puVar9 & 0xf) >> 2) & 3;
    if (uVar5 <= uVar11) {
      uVar11 = uVar5;
    }
    if (uVar5 < 7) {
      uVar11 = uVar5;
    }
    uVar6 = 0;
    puVar14 = puVar9;
    if (uVar11 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar14 = 0xffffffff;
        puVar14 = puVar14 + 1;
      } while (uVar6 < uVar11);
      if (uVar5 == uVar11) goto LAB_013a8871;
    }
    uVar18 = uVar5 - uVar11 >> 2;
    if (uVar18 != 0) {
      puVar14 = puVar9 + uVar11;
      uVar12 = 0;
      do {
        uVar12 = uVar12 + 1;
        *puVar14 = 0xffffffff;
        puVar14[1] = 0xffffffff;
        puVar14[2] = 0xffffffff;
        puVar14[3] = 0xffffffff;
        puVar14 = puVar14 + 4;
      } while (uVar12 < uVar18);
      uVar6 = uVar6 + uVar18 * 4;
      if (uVar5 - uVar11 == uVar18 * 4) goto LAB_013a8871;
    }
    puVar9 = puVar9 + (int)uVar6;
    do {
      uVar6 = uVar6 + 1;
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    } while ((int)uVar6 < (int)uVar5);
  }
LAB_013a8871:
  *(int *)(param_4 + 1) = iVar7;
  iVar19 = 0;
  lVar17 = 0;
  iVar7 = 0;
  pvVar1 = (void *)(param_2 + 0x10);
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      while( true ) {
        lVar8 = *(long *)(param_1 + 0x10);
        piVar16 = (int *)(lVar17 * 0x10 + *(long *)(param_1 + 0x20));
        lVar15 = (long)piVar16[1];
        auVar2 = *(undefined1 (*) [16])(lVar8 + (long)*piVar16 * 0x10);
        auVar3 = *(undefined1 (*) [16])(lVar8 + lVar15 * 0x10);
        auVar20 = minps(auVar2,auVar3);
        auVar22 = maxps(auVar2,auVar3);
        auVar4 = *(undefined1 (*) [16])(lVar8 + (long)piVar16[2] * 0x10);
        auVar21 = minps(auVar20,auVar4);
        auVar22 = maxps(auVar22,auVar4);
        auVar20._4_4_ = -(uint)(param_3[1] <= auVar22._4_4_ && auVar21._4_4_ <= param_3[5]);
        auVar20._0_4_ = -(uint)(*param_3 <= auVar22._0_4_ && auVar21._0_4_ <= param_3[4]);
        auVar20._8_4_ = -(uint)(param_3[2] <= auVar22._8_4_ && auVar21._8_4_ <= param_3[6]);
        auVar20._12_4_ = -(uint)(param_3[3] <= auVar22._12_4_ && auVar21._12_4_ <= param_3[7]);
        uVar5 = movmskps((int)((long)piVar16[2] * 0x10),auVar20);
        iVar13 = (int)lVar17;
        if ((uVar5 & 7) != 7) break;
        lVar8 = *param_4;
        iVar7 = iVar7 + 1;
        piVar10 = (int *)(lVar8 + (long)*piVar16 * 4);
        if (*piVar10 == -1) {
          *piVar10 = iVar19;
          iVar19 = iVar19 + 1;
          if (param_5 == 1) {
            uVar5 = *(uint *)(param_2 + 0x18);
            if (uVar5 == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar1,0x10);
              uVar5 = *(uint *)(param_2 + 0x18);
            }
            puVar9 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)(param_2 + 0x10));
            *puVar9 = auVar2._0_4_;
            puVar9[1] = auVar2._4_4_;
            puVar9[2] = auVar2._8_4_;
            puVar9[3] = auVar2._12_4_;
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
          }
          lVar8 = *param_4;
          lVar15 = (long)piVar16[1];
        }
        piVar10 = (int *)(lVar8 + lVar15 * 4);
        if (*piVar10 == -1) {
          *piVar10 = iVar19;
          iVar19 = iVar19 + 1;
          if (param_5 == 1) {
            uVar5 = *(uint *)(param_2 + 0x18);
            if (uVar5 == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar1,0x10);
              uVar5 = *(uint *)(param_2 + 0x18);
            }
            puVar9 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)(param_2 + 0x10));
            *puVar9 = auVar3._0_4_;
            puVar9[1] = auVar3._4_4_;
            puVar9[2] = auVar3._8_4_;
            puVar9[3] = auVar3._12_4_;
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
            piVar10 = (int *)(*param_4 + (long)piVar16[2] * 4);
            if (*piVar10 != -1) goto LAB_013a894e;
          }
          else {
            piVar10 = (int *)(*param_4 + (long)piVar16[2] * 4);
            if (*piVar10 != -1) break;
          }
LAB_013a8a58:
          *piVar10 = iVar19;
          iVar19 = iVar19 + 1;
          if (param_5 != 1) break;
          uVar5 = *(uint *)(param_2 + 0x18);
          if (uVar5 == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar1,0x10);
            uVar5 = *(uint *)(param_2 + 0x18);
          }
          puVar9 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)(param_2 + 0x10));
          *puVar9 = auVar4._0_4_;
          puVar9[1] = auVar4._4_4_;
          puVar9[2] = auVar4._8_4_;
          puVar9[3] = auVar4._12_4_;
          *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
        }
        else {
          piVar10 = (int *)(lVar8 + (long)piVar16[2] * 4);
          if (*piVar10 == -1) goto LAB_013a8a58;
          if (param_5 != 1) break;
        }
LAB_013a894e:
        uVar5 = *(uint *)(param_2 + 0x28);
        if (uVar5 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (void *)(param_2 + 0x20),0x10);
          uVar5 = *(uint *)(param_2 + 0x28);
        }
        *(uint *)(param_2 + 0x28) = uVar5 + 1;
        puVar9 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)(param_2 + 0x20));
        *puVar9 = *(undefined4 *)(*param_4 + (long)*piVar16 * 4);
        puVar9[1] = *(undefined4 *)(*param_4 + (long)piVar16[1] * 4);
        puVar9[2] = *(undefined4 *)(*param_4 + (long)piVar16[2] * 4);
        puVar9[3] = piVar16[3];
        lVar17 = lVar17 + 1;
        if (*(int *)(param_1 + 0x28) <= iVar13 + 1) goto LAB_013a89b8;
      }
      lVar17 = lVar17 + 1;
    } while (iVar13 + 1 < *(int *)(param_1 + 0x28));
  }
LAB_013a89b8:
  if (param_5 == 0) {
    uVar5 = *(uint *)(param_2 + 0x2c) & 0x3fffffff;
    if ((int)uVar5 < iVar7) {
      iVar13 = uVar5 * 2;
      if (iVar13 <= iVar7) {
        iVar13 = iVar7;
      }
      iVar7 = hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(param_2 + 0x20),iVar13,0x10);
      if (iVar7 != 0) {
        return 1;
      }
    }
    uVar5 = *(uint *)(param_2 + 0x1c) & 0x3fffffff;
    if ((int)uVar5 < iVar19) {
      iVar7 = uVar5 * 2;
      if (iVar7 <= iVar19) {
        iVar7 = iVar19;
      }
      iVar7 = hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(param_2 + 0x10),iVar7,0x10);
      if (iVar7 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

