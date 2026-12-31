// hkcdConvexCellsTree3D::updateConnectivity(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, unsigned int, unsigned int, unsigned int, int)  Linux 0x1158320

/* hkcdConvexCellsTree3D::updateConnectivity(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, unsigned int, unsigned int, unsigned
   int, int) */

void hkcdConvexCellsTree3D::updateConnectivity
               (long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  hkLifoAllocator *phVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  void *extraout_RAX;
  uint *puVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 *in_FS_OFFSET;
  uint local_48;
  
  if (param_2 != 0xffffffff) {
    lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)(int)param_2 * 0x48;
    iVar8 = *(int *)(lVar1 + 0x10) + -1;
    if (iVar8 < 0) {
      lVar18 = (long)iVar8 * 4;
    }
    else {
      lVar18 = (long)iVar8 * 4;
      uVar9 = *(uint *)(*(long *)(lVar1 + 8) + (long)iVar8 * 4);
      while (uVar9 != param_3) {
        lVar18 = lVar18 + -4;
        iVar8 = iVar8 + -1;
        if (iVar8 == -1) {
          lVar18 = -4;
          break;
        }
        uVar9 = *(uint *)(*(long *)(lVar1 + 8) + lVar18);
      }
    }
    lVar11 = (ulong)param_4 * 0x20 + *(long *)(*(long *)(param_1 + 0x20) + 0x30);
    local_48 = *(uint *)(lVar11 + 4);
    if (local_48 == param_2) {
      local_48 = *(uint *)(lVar11 + 8);
    }
    iVar8 = *(int *)(lVar1 + 0x10) + 1;
    uVar9 = *(uint *)(lVar1 + 0x14) & 0x3fffffff;
    if ((int)uVar9 < iVar8) {
      iVar15 = uVar9 * 2;
      if (iVar15 <= iVar8) {
        iVar15 = iVar8;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar1 + 8),iVar15,
                 4);
    }
    lVar11 = *(long *)(lVar1 + 8);
    *(int *)(lVar1 + 0x10) = iVar8;
    *(uint *)(lVar11 + lVar18) = param_4;
    *(uint *)(lVar11 + (ulong)(*(int *)(lVar1 + 0x10) - 1) * 4) = param_5;
    iVar15 = *(int *)(lVar1 + 0x30);
    iVar8 = iVar15 + 1;
    uVar9 = *(uint *)(lVar1 + 0x34) & 0x3fffffff;
    if ((int)uVar9 < iVar8) {
      iVar7 = uVar9 * 2;
      iVar17 = iVar8;
      if (iVar8 <= iVar7) {
        iVar17 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar1 + 0x28),
                 iVar17,4);
    }
    lVar18 = *(long *)(lVar1 + 0x28);
    *(int *)(lVar1 + 0x30) = iVar8;
    uVar9 = iVar8 * 4 + 0x7fU & 0xffffff80;
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar14 = *(void **)(phVar5 + 0x18);
    if ((*(int *)(phVar5 + 0x10) < (int)uVar9) ||
       (uVar12 = (long)(int)uVar9 + (long)pvVar14, *(ulong *)(phVar5 + 0x20) < uVar12)) {
      hkLifoAllocator::allocateFromNewSlab(phVar5,uVar9);
      pvVar14 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar5 + 0x18) = uVar12;
    }
    lVar11 = *(long *)(param_1 + 0x20);
    lVar20 = 0;
    iVar8 = 0;
    lVar19 = lVar11;
    if (0 < iVar15) {
      do {
        while( true ) {
          uVar6 = (undefined4)lVar20;
          lVar2 = *(long *)(lVar19 + 0x20) + (ulong)*(uint *)(lVar18 + lVar20 * 4) * 0x24;
          if ((*(uint *)(lVar2 + 8) != param_3) && (*(uint *)(lVar2 + 0xc) != param_3)) break;
          lVar11 = (long)iVar8;
          lVar20 = lVar20 + 1;
          iVar8 = iVar8 + 1;
          *(undefined4 *)((long)pvVar14 + lVar11 * 4) = uVar6;
          lVar11 = *(long *)(param_1 + 0x20);
          lVar19 = lVar11;
          if (iVar15 <= (int)lVar20) goto LAB_01158521;
        }
        lVar20 = lVar20 + 1;
      } while ((int)lVar20 < iVar15);
LAB_01158521:
      if (iVar8 != 0) {
        lVar19 = 0;
        while( true ) {
          puVar13 = (uint *)(*(long *)(lVar11 + 0x20) +
                            (ulong)*(uint *)(lVar18 + (long)*(int *)((long)pvVar14 + lVar19 * 4) * 4
                                            ) * 0x24);
          if ((*(short *)(*(long *)(lVar11 + 0x10) + 0x38 + (ulong)*puVar13 * 0x40) == 1) ||
             (*(short *)(*(long *)(lVar11 + 0x10) + 0x38 + (ulong)puVar13[1] * 0x40) == 1)) {
            uVar10 = puVar13[2];
            if (puVar13[2] == param_3) {
              uVar10 = param_5;
            }
            puVar13[2] = uVar10;
            uVar10 = puVar13[3];
            if (puVar13[3] == param_3) {
              uVar10 = param_5;
            }
            puVar13[3] = uVar10;
          }
          else {
            uVar10 = puVar13[2];
            if (puVar13[2] == param_3) {
              uVar10 = param_4;
            }
            puVar13[2] = uVar10;
            uVar10 = puVar13[3];
            if (puVar13[3] == param_3) {
              uVar10 = param_4;
            }
            puVar13[3] = uVar10;
          }
          if (iVar8 <= (int)lVar19 + 1) break;
          lVar19 = lVar19 + 1;
          lVar11 = *(long *)(param_1 + 0x20);
        }
        lVar19 = *(long *)(param_1 + 0x20);
      }
    }
    if (*(int *)(lVar19 + 0x58) == 0) {
      uVar10 = *(uint *)(lVar19 + 0x28);
      hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
                ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)(lVar19 + 0x20));
    }
    else {
      puVar13 = *(uint **)(lVar19 + 0x50);
      iVar8 = *(int *)(lVar19 + 0x58) + -1;
      uVar10 = *puVar13;
      *(int *)(lVar19 + 0x58) = iVar8;
      if (iVar8 != 0) {
        *puVar13 = puVar13[iVar8];
      }
    }
    lVar11 = *(long *)(lVar19 + 0x20) + (long)(int)uVar10 * 0x24;
    *(undefined4 *)(lVar11 + 0x20) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x10) = 0xfffffff;
    *(undefined4 *)(lVar11 + 0x14) = 0xffffffff;
    *(uint *)(lVar11 + 0x18) = uVar10;
    *(undefined4 *)(lVar11 + 0x1c) = 0xffffffff;
    *(uint *)(lVar18 + (ulong)(*(int *)(lVar1 + 0x30) - 1) * 4) = uVar10;
    lVar18 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    puVar3 = (undefined4 *)(lVar18 + (ulong)uVar10 * 0x24);
    puVar4 = (undefined4 *)(lVar18 + (ulong)param_6 * 0x24);
    *puVar3 = *puVar4;
    puVar3[1] = puVar4[1];
    uVar16 = param_4;
    if (param_4 == puVar4[2]) {
      uVar16 = param_5;
      param_5 = param_4;
    }
    puVar3[2] = uVar16;
    puVar3[3] = param_5;
    if (*(char *)(param_1 + 0x30) != '\0') {
      FUN_01156f10(param_1,uVar10,param_6);
    }
    puVar3[7] = param_2;
    puVar3[8] = *(int *)(lVar1 + 0x30) + -1;
    uVar10 = puVar4[2];
    if (uVar10 == param_4) {
      uVar10 = puVar4[3];
    }
    puVar13 = (uint *)((ulong)uVar10 * 0x20 + *(long *)(*(long *)(param_1 + 0x20) + 0x30));
    if (puVar13[1] == local_48) {
      uVar10 = *puVar13;
    }
    else {
      uVar10 = ~*puVar13 & 0x10000000 | *puVar13 & 0xefffffff;
    }
    puVar3[4] = uVar10;
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar5 + 0x10) < (int)uVar9) ||
        (*(long *)(phVar5 + 0x18) != (long)(int)uVar9 + (long)pvVar14)) ||
       (pvVar14 == *(void **)(phVar5 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar5,pvVar14,uVar9);
      return;
    }
    *(void **)(phVar5 + 0x18) = pvVar14;
  }
  return;
}

