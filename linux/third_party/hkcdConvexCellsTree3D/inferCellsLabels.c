// hkcdConvexCellsTree3D::inferCellsLabels(hkcdPlanarEntityDebugger*)  Linux 0x1157490

/* hkcdConvexCellsTree3D::inferCellsLabels(hkcdPlanarEntityDebugger*) */

void hkcdConvexCellsTree3D::inferCellsLabels(hkcdPlanarEntityDebugger *param_1)

{
  bool bVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *local_78;
  int local_60;
  int local_5c;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  local_40 = 0;
  local_48 = 0;
  local_3c = -0x80000000;
  collectLeafCells((hkcdConvexCellsTree3D *)param_1,(hkArray *)&local_48);
  uVar6 = local_40 - 1;
  if (-1 < (int)uVar6) {
    lVar2 = (long)(int)uVar6 * 4;
    do {
      piVar11 = (int *)(local_48 + lVar2);
      lVar2 = lVar2 + -4;
      puVar5 = (uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x40 + (long)*piVar11 * 0x48);
      *puVar5 = *puVar5 & 0xfffffff7;
      *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)*piVar11 * 0x48) = 0;
    } while (lVar2 != ((long)(int)uVar6 - (ulong)uVar6) * 4 + -4);
  }
  puVar5 = (uint *)0x0;
  if (local_40 != 0) {
    local_4c = local_40 << 2;
    puVar5 = (uint *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                               (&hkContainerHeapAllocator::s_alloc,&local_4c);
    local_5c = local_4c;
    if (local_4c < 0) {
      local_5c = local_4c + 3;
    }
    local_5c = local_5c >> 2;
    if (local_5c != 0) goto LAB_0115753c;
  }
  local_5c = -0x80000000;
LAB_0115753c:
  uVar6 = findOutputCell((hkcdConvexCellsTree3D *)param_1);
  lVar2 = (long)(int)uVar6;
  *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar2 * 0x48) = 1;
  if (uVar6 == 0xffffffff) {
LAB_011577a3:
    if (-1 < local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,puVar5,local_5c << 2);
    }
    local_40 = 0;
    if (-1 < local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
    }
    return;
  }
  local_60 = 0;
  lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
  do {
    uVar14 = *(uint *)(lVar7 + lVar2 * 0x48);
    *puVar5 = uVar6;
    iVar10 = 1;
    iVar16 = 0;
    puVar8 = (uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x40 + lVar2 * 0x48);
    *puVar8 = *puVar8 | 8;
    local_78 = puVar5;
    do {
      iVar16 = iVar16 + 1;
      uVar6 = *local_78;
      puVar8 = (uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)(int)uVar6 * 0x48);
      if ((uVar14 & 1) == 0) {
        puVar8[0x10] = puVar8[0x10] & 0xfffffffe | 2;
      }
      else {
        puVar8[0x10] = puVar8[0x10] & 0xfffffffd | 1;
      }
      *puVar8 = uVar14;
      if (0 < (int)puVar8[4]) {
        lVar7 = 0;
        lVar2 = (ulong)(puVar8[4] - 1) * 4 + 4;
        do {
          while( true ) {
            puVar3 = (uint *)((ulong)*(uint *)(*(long *)(puVar8 + 2) + lVar7) * 0x20 +
                             *(long *)(*(long *)(param_1 + 0x20) + 0x30));
            uVar9 = puVar3[1];
            if (uVar9 == uVar6) {
              uVar9 = puVar3[2];
            }
            if ((uVar9 != 0xffffffff) &&
               (piVar11 = (int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) +
                                 (long)(int)uVar9 * 0x48), (*(byte *)(piVar11 + 0x10) & 8) == 0))
            break;
LAB_011576b0:
            lVar7 = lVar7 + 4;
            if (lVar7 == lVar2) goto LAB_011576f7;
          }
          uVar12 = *(ushort *)((long)puVar3 + 0x1a) & 0xf;
          if (uVar12 != 0) {
            if (uVar12 != 3) {
              uVar13 = *puVar3;
              uVar15 = uVar13;
              if (puVar3[2] != uVar6) {
                uVar15 = ~uVar13 & 0x10000000 | uVar13 & 0xefffffff;
              }
              if (uVar12 != 1) {
                uVar13 = uVar13 & 0xefffffff | ~uVar13 & 0x10000000;
              }
              bVar1 = uVar13 == uVar15;
              if ((uVar14 & 1) == 0) {
                bVar1 = uVar13 != uVar15;
              }
              if (bVar1) goto LAB_011576e0;
            }
            if (*piVar11 == 0) {
              *piVar11 = uVar14 + 1;
            }
            goto LAB_011576b0;
          }
LAB_011576e0:
          lVar4 = (long)iVar10;
          lVar7 = lVar7 + 4;
          iVar10 = iVar10 + 1;
          puVar5[lVar4] = uVar9;
          piVar11[0x10] = piVar11[0x10] | 8;
        } while (lVar7 != lVar2);
      }
LAB_011576f7:
      local_78 = local_78 + 1;
    } while (iVar16 < iVar10);
    if ((local_40 <= local_60 + iVar16) || (iVar10 = local_40 + -1, iVar10 < 0)) goto LAB_011577a3;
    lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
    puVar8 = (uint *)(local_48 + (long)iVar10 * 4);
    uVar6 = 0xffffffff;
    uVar14 = 0xffffffff;
    do {
      puVar3 = (uint *)(lVar7 + (long)(int)*puVar8 * 0x48);
      if ((((puVar3[0x10] & 8) == 0) && (uVar9 = *puVar3, uVar9 != 0)) && (uVar9 < uVar14)) {
        uVar14 = uVar9;
        uVar6 = *puVar8;
      }
      iVar10 = iVar10 + -1;
      puVar8 = puVar8 + -1;
    } while (iVar10 != -1);
    if (uVar6 == 0xffffffff) goto LAB_011577a3;
    lVar2 = (long)(int)uVar6;
    local_60 = local_60 + iVar16;
  } while( true );
}

