// hkGeometryUtils::removeDuplicateTrianglesFast(hkGeometry&, hkArray<hkGeometry::Triangle, hkContainerHeapAllocator>&)  Linux 0x13a8dd0

/* hkGeometryUtils::removeDuplicateTrianglesFast(hkGeometry&, hkArray<hkGeometry::Triangle,
   hkContainerHeapAllocator>&) */

undefined4 hkGeometryUtils::removeDuplicateTrianglesFast(hkGeometry *param_1,hkArray *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  long *plVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  iVar25 = *(int *)(param_1 + 0x28);
  if (iVar25 == 0) {
    return 0;
  }
  local_4c = iVar25 << 4;
  puVar10 = (undefined8 *)
            (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                      (&hkContainerTempAllocator::s_alloc,&local_4c);
  iVar19 = local_4c;
  if (local_4c < 0) {
    iVar19 = local_4c + 0xf;
  }
  iVar5 = iVar19 >> 4;
  if (iVar19 >> 4 == 0) {
    iVar5 = -0x80000000;
  }
  if (puVar10 == (undefined8 *)0x0) {
    uVar9 = 1;
    goto LAB_013a915d;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar19 = 0;
    puVar17 = puVar10;
    do {
      uVar11 = *(undefined8 *)((long)puVar17 + (*(long *)(param_1 + 0x20) - (long)puVar10));
      local_40 = *(undefined8 *)((long)puVar17 + ((*(long *)(param_1 + 0x20) + 8) - (long)puVar10));
      local_48._4_4_ = (int)((ulong)uVar11 >> 0x20);
      iVar20 = local_48._4_4_;
      local_48._0_4_ = (int)uVar11;
      iVar7 = (int)local_48;
      iVar14 = local_48._4_4_;
      if (local_48._4_4_ < (int)local_48) {
        local_48 = CONCAT44((int)local_48,local_48._4_4_);
        iVar14 = iVar7;
        iVar7 = iVar20;
        uVar11 = local_48;
      }
      local_48 = uVar11;
      iVar20 = (int)local_40;
      if ((int)local_40 < iVar7) {
        local_48 = CONCAT44(local_48._4_4_,(int)local_40);
        local_40._4_4_ = (undefined4)((ulong)local_40 >> 0x20);
        local_40 = CONCAT44(local_40._4_4_,iVar7);
        iVar20 = iVar7;
      }
      if (iVar20 < iVar14) {
        local_48 = CONCAT44(iVar20,(int)local_48);
        local_40 = CONCAT44(local_40._4_4_,iVar14);
      }
      uVar11 = hashTriangle((Triangle *)&local_48);
      *(int *)(puVar17 + 1) = iVar19;
      iVar19 = iVar19 + 1;
      *puVar17 = uVar11;
      puVar17 = puVar17 + 2;
    } while (iVar19 < *(int *)(param_1 + 0x28));
  }
  if (iVar25 < 2) {
LAB_013a91ac:
    *(undefined4 *)(param_2 + 8) = 0;
    if (0 < iVar25) {
      uVar26 = iVar25 - 1;
      goto LAB_013a9031;
    }
    uVar8 = 0;
LAB_013a91a2:
    lVar13 = *(long *)(param_1 + 0x20);
  }
  else {
    iVar19 = iVar25 + -1;
    hkAlgorithm::quickSortRecursive<triInfo,sortByKey>(puVar10,0,iVar19);
    plVar21 = puVar10 + (long)iVar19 * 2 + -2;
    do {
      iVar20 = iVar19 + -1;
      iVar14 = -1;
      plVar15 = plVar21;
      iVar7 = iVar20;
      do {
        if (*plVar15 != plVar21[2]) break;
        piVar24 = (int *)((long)(int)plVar21[3] * 0x10 + *(long *)(param_1 + 0x20));
        piVar23 = (int *)(*(long *)(param_1 + 0x20) + (long)(int)plVar15[1] * 0x10);
        iVar1 = *piVar23;
        iVar2 = *piVar24;
        iVar3 = piVar23[1];
        iVar6 = iVar7;
        if (iVar2 == iVar1) {
          iVar22 = piVar23[2];
          if ((piVar24[1] != iVar3) || (piVar24[2] != iVar22)) goto LAB_013a8faa;
        }
        else {
          iVar22 = piVar23[2];
LAB_013a8faa:
          if (((((iVar2 != iVar3) || (piVar24[1] != iVar22)) || (iVar1 != piVar24[2])) &&
              ((iVar6 = iVar14, iVar2 == iVar22 && (iVar1 == piVar24[1])))) && (piVar24[2] == iVar3)
             ) {
            iVar6 = iVar7;
          }
        }
        iVar14 = iVar6;
        plVar15 = plVar15 + -2;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      if ((iVar14 != -1) && (iVar25 = iVar25 + -1, iVar19 != iVar25)) {
        plVar21[2] = puVar10[(long)iVar25 * 2];
        plVar21[3] = (puVar10 + (long)iVar25 * 2)[1];
      }
      plVar21 = plVar21 + -2;
      iVar19 = iVar20;
    } while (iVar20 != 0);
    if (iVar25 < 2) goto LAB_013a91ac;
    uVar26 = iVar25 - 1;
    hkAlgorithm::quickSortRecursive<triInfo,sortByIndex>(puVar10,0,uVar26);
    *(undefined4 *)(param_2 + 8) = 0;
LAB_013a9031:
    uVar8 = 0;
    puVar17 = puVar10;
    do {
      puVar18 = (undefined8 *)((long)*(int *)(puVar17 + 1) * 0x10 + *(long *)(param_1 + 0x20));
      if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar8) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x10);
        uVar8 = *(uint *)(param_2 + 8);
      }
      puVar17 = puVar17 + 2;
      puVar12 = (undefined8 *)((long)(int)uVar8 * 0x10 + *(long *)param_2);
      *puVar12 = *puVar18;
      puVar12[1] = puVar18[1];
      uVar8 = *(int *)(param_2 + 8) + 1;
      *(uint *)(param_2 + 8) = uVar8;
    } while (puVar17 != puVar10 + (ulong)uVar26 * 2 + 2);
    uVar26 = *(uint *)(param_1 + 0x2c);
    if ((int)uVar8 <= (int)(uVar26 & 0x3fffffff)) goto LAB_013a91a2;
    if (-1 < (int)uVar26) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x20),uVar26 << 4);
      uVar8 = *(uint *)(param_2 + 8);
    }
    local_4c = uVar8 << 4;
    lVar13 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_4c);
    *(long *)(param_1 + 0x20) = lVar13;
    iVar25 = local_4c;
    if (local_4c < 0) {
      iVar25 = local_4c + 0xf;
    }
    *(int *)(param_1 + 0x2c) = iVar25 >> 4;
    uVar8 = *(uint *)(param_2 + 8);
  }
  *(uint *)(param_1 + 0x28) = uVar8;
  lVar4 = *(long *)param_2;
  if (0 < (int)uVar8) {
    lVar16 = 0;
    do {
      *(undefined8 *)(lVar13 + lVar16) = *(undefined8 *)(lVar4 + lVar16);
      *(undefined8 *)(lVar13 + 8 + lVar16) = *(undefined8 *)(lVar4 + 8 + lVar16);
      lVar16 = lVar16 + 0x10;
    } while (lVar16 != ((ulong)(uVar8 - 1) + 1) * 0x10);
  }
  uVar9 = 0;
LAB_013a915d:
  if (iVar5 < 0) {
    return uVar9;
  }
  (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
            (&hkContainerTempAllocator::s_alloc,puVar10,iVar5 << 4);
  return uVar9;
}

