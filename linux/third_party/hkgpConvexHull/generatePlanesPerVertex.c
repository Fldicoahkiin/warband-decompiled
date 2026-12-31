// hkgpConvexHull::generatePlanesPerVertex(hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x13bcda0

/* hkgpConvexHull::generatePlanesPerVertex(hkArray<int, hkContainerHeapAllocator>&, hkArray<int,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkgpConvexHull::generatePlanesPerVertex(hkgpConvexHull *this,hkArray *param_1,hkArray *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar19 = *(long *)(this + 0x10);
  if (*(char *)(lVar19 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar19 + 0x1e8);
  }
  iVar15 = *(int *)(lVar19 + 0x38);
  local_40 = 0;
  local_48 = 0;
  local_3c = -0x80000000;
  if (iVar15 < 1) {
    lVar6 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar15,0x10);
    lVar6 = (long)local_40;
  }
  iVar18 = ((int)lVar6 - iVar15) + -1;
  if (-1 < iVar18) {
    piVar9 = (int *)((long)iVar15 * 0x10 + local_48 + 0xc + (long)iVar18 * 0x10);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar9 + -3),*piVar9 << 2);
      }
      iVar18 = iVar18 + -1;
      piVar9[-3] = 0;
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      piVar9 = piVar9 + -4;
    } while (iVar18 != -1);
    lVar6 = (long)local_40;
  }
  iVar18 = iVar15 - (int)lVar6;
  puVar7 = (undefined8 *)(lVar6 * 0x10 + local_48);
  if (0 < iVar18) {
    puVar2 = puVar7 + (ulong)(iVar18 - 1) * 2 + 2;
    do {
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined4 *)((long)puVar7 + 0xc) = 0x80000000;
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar2);
  }
  local_40 = iVar15;
  for (puVar7 = *(undefined8 **)(lVar19 + 0x48); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)*puVar7) {
    iVar18 = *(int *)(puVar7 + 0xb);
    lVar19 = 0;
    do {
      plVar16 = (long *)((long)*(int *)(*(long *)((long)puVar7 + lVar19 + 0x10) + 0x34) * 0x10 +
                        local_48);
      uVar3 = *(uint *)(plVar16 + 1);
      if ((int)uVar3 < 1) {
LAB_013bcf1e:
        if (uVar3 == (*(uint *)((long)plVar16 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,4);
          uVar3 = *(uint *)(plVar16 + 1);
        }
        *(int *)(*plVar16 + (long)(int)uVar3 * 4) = iVar18;
        *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
      }
      else if (iVar18 != *(int *)*plVar16) {
        piVar8 = (int *)*plVar16 + 1;
        piVar9 = piVar8;
        do {
          if (piVar9 == piVar8 + (uVar3 - 1)) goto LAB_013bcf1e;
          iVar14 = *piVar9;
          piVar9 = piVar9 + 1;
        } while (iVar18 != iVar14);
      }
      lVar19 = lVar19 + 8;
    } while (lVar19 != 0x18);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  iVar18 = iVar15 + 1;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar18) {
    iVar14 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    iVar13 = iVar18;
    if (iVar18 <= iVar14) {
      iVar13 = iVar14;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar13,4);
  }
  *(int *)(param_1 + 8) = iVar18;
  **(undefined4 **)param_1 = 0;
  if (0 < iVar15) {
    lVar6 = 4;
    lVar19 = 0;
    do {
      iVar18 = *(int *)(param_2 + 8);
      uVar3 = (uint)((ulong *)(local_48 + lVar19))[1];
      uVar4 = *(ulong *)(local_48 + lVar19);
      iVar14 = uVar3 + iVar18;
      if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar14) {
        iVar18 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
        if (iVar18 <= iVar14) {
          iVar18 = iVar14;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar18,4);
        iVar18 = *(int *)(param_2 + 8);
      }
      uVar1 = *(long *)param_2 + (long)iVar18 * 4;
      if (0 < (int)uVar3) {
        uVar17 = uVar3 >> 2;
        uVar12 = uVar17 * 4;
        if ((uVar4 < uVar1 + 0x10 && uVar1 < uVar4 + 0x10 || uVar3 < 0xc) || (uVar17 == 0)) {
          uVar12 = 0;
        }
        else {
          lVar10 = 0;
          uVar11 = 0;
          do {
            uVar5 = ((undefined8 *)(uVar4 + lVar10))[1];
            uVar11 = uVar11 + 1;
            *(undefined8 *)(uVar1 + lVar10) = *(undefined8 *)(uVar4 + lVar10);
            ((undefined8 *)(uVar1 + lVar10))[1] = uVar5;
            lVar10 = lVar10 + 0x10;
          } while (uVar11 < uVar17);
          if (uVar3 == uVar12) goto LAB_013bd062;
        }
        lVar10 = 0;
        do {
          *(undefined4 *)((long)(int)uVar12 * 4 + uVar1 + lVar10 * 4) =
               *(undefined4 *)(uVar4 + (long)(int)uVar12 * 4 + lVar10 * 4);
          lVar10 = lVar10 + 1;
        } while ((int)(uVar12 + (int)lVar10) < (int)uVar3);
      }
LAB_013bd062:
      *(int *)(param_2 + 8) = iVar14;
      lVar19 = lVar19 + 0x10;
      *(int *)(*(long *)param_1 + lVar6) = iVar14;
      lVar6 = lVar6 + 4;
    } while (lVar19 != ((ulong)(iVar15 - 1) + 1) * 0x10);
  }
  iVar15 = local_40 + -1;
  if (-1 < iVar15) {
    piVar9 = (int *)(local_48 + 0xc + (long)iVar15 * 0x10);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar9 + -3),*piVar9 << 2);
      }
      iVar15 = iVar15 + -1;
      piVar9[-3] = 0;
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      piVar9 = piVar9 + -4;
    } while (iVar15 != -1);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  return;
}

