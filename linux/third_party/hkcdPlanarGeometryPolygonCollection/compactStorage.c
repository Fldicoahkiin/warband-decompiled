// hkcdPlanarGeometryPolygonCollection::compactStorage()  Linux 0x113f950

/* hkcdPlanarGeometryPolygonCollection::compactStorage() */

void __thiscall
hkcdPlanarGeometryPolygonCollection::compactStorage(hkcdPlanarGeometryPolygonCollection *this)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  hkcdPlanarGeometryPolygonCollection *phVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  hkcdPlanarGeometryPolygonCollection *phVar21;
  int *piVar22;
  long local_68;
  long local_60;
  uint local_58;
  long local_50;
  undefined4 *local_48;
  int local_40;
  uint local_3c;
  
  local_48 = (undefined4 *)0x0;
  local_40 = 0;
  local_3c = 0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4,4);
  local_40 = 4;
  local_48[3] = *(undefined4 *)(*(long *)(this + 0x10) + 0xc);
  local_48[2] = *(undefined4 *)(*(long *)(this + 0x10) + 8);
  local_48[1] = *(undefined4 *)(*(long *)(this + 0x10) + 4);
  *local_48 = **(undefined4 **)(this + 0x10);
  piVar9 = *(int **)(this + 0x10);
  iVar16 = *(int *)(this + 0x18);
  iVar14 = *piVar9;
  uVar15 = 0;
  do {
    if (iVar14 < 0) {
      uVar5 = uVar15 + piVar9[(long)(int)uVar15 + 2];
    }
    else {
      do {
        uVar4 = uVar15 + 1;
        uVar5 = uVar4;
        if ((*(byte *)((long)piVar9 + (long)(int)uVar15 * 4 + 3) & 0x40) != 0) break;
        uVar15 = uVar15 + 2;
        uVar5 = uVar15;
      } while ((*(byte *)((long)piVar9 + (long)(int)uVar4 * 4 + 3) & 0x40) == 0);
    }
    if (iVar16 - 4U <= uVar5) goto LAB_0113fcc0;
    lVar20 = (long)(int)uVar5;
    iVar14 = piVar9[lVar20];
    uVar15 = uVar5;
  } while (iVar14 < 0);
  if (uVar5 != 0) {
    do {
      iVar16 = local_40;
      piVar22 = piVar9 + lVar20;
      puVar2 = (uint *)(piVar9 + (int)(uVar5 + 2));
      if ((*puVar2 & 0x20000000) == 0) {
        iVar13 = 0;
        do {
          puVar2 = puVar2 + 2;
          iVar13 = iVar13 + 2;
        } while ((*puVar2 & 0x20000000) == 0);
        iVar13 = iVar13 >> 1;
        local_58 = iVar13 + 4;
        iVar14 = iVar13 + -1;
        local_68 = (long)iVar13 << 2;
        local_50 = (long)(int)local_58 * 4 + -8;
        local_60 = (long)(int)local_58 * 4 + -4;
      }
      else {
        local_58 = 4;
        iVar14 = -1;
        local_60 = 0xc;
        local_50 = 8;
        local_68 = 0;
      }
      iVar13 = local_58 + local_40;
      if ((int)(local_3c & 0x3fffffff) < iVar13) {
        iVar7 = (local_3c & 0x3fffffff) * 2;
        if (iVar7 <= iVar13) {
          iVar7 = iVar13;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar7,4);
      }
      uVar15 = iVar13 - local_40;
      puVar11 = local_48 + local_40;
      if (0 < (int)uVar15) {
        uVar4 = -(((uint)puVar11 & 0xf) >> 2) & 3;
        if (uVar15 < uVar4) {
          uVar4 = uVar15;
        }
        if (uVar15 < 7) {
          uVar4 = uVar15;
        }
        uVar1 = 0;
        puVar10 = puVar11;
        if (uVar4 != 0) {
          do {
            uVar1 = uVar1 + 1;
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          } while (uVar1 < uVar4);
          if (uVar15 == uVar4) goto LAB_0113fba1;
        }
        uVar18 = uVar15 - uVar4 >> 2;
        if (uVar18 != 0) {
          puVar6 = (undefined8 *)(puVar11 + uVar4);
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6 = puVar6 + 2;
          } while (uVar8 < uVar18);
          uVar1 = uVar1 + uVar18 * 4;
          if (uVar15 - uVar4 == uVar18 * 4) goto LAB_0113fba1;
        }
        puVar11 = puVar11 + (int)uVar1;
        do {
          uVar1 = uVar1 + 1;
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        } while ((int)uVar1 < (int)uVar15);
      }
LAB_0113fba1:
      puVar2 = local_48 + iVar16;
      puVar2[2] = local_58;
      *(uint *)((long)puVar2 + local_50) = local_58;
      *(uint *)((long)puVar2 + local_60) = *(uint *)((long)puVar2 + local_60) | 0x40000000;
      *puVar2 = *puVar2 & 0x7fffffff;
      puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] & 0x7fffffff;
      puVar17 = local_48 + iVar16;
      uVar3 = CONCAT44(*piVar22,piVar22[1]) & 0x1fffffff1fffffff;
      *puVar17 = *puVar17 & 0xe0000000 | (uint)(uVar3 >> 0x20);
      puVar17[1] = puVar17[1] & 0xe0000000 | (uint)uVar3;
      puVar17[2] = piVar22[2] & 0x1fffffffU | puVar17[2] & 0xe0000000;
      puVar2 = (uint *)((long)puVar17 + local_68 + 8);
      *puVar2 = *puVar2 | 0x20000000;
      for (; iVar14 != -1; iVar14 = iVar14 + -1) {
        puVar17[(long)(iVar14 * 2) + 3] =
             piVar22[(long)(iVar14 * 2) + 3] & 0x1fffffffU |
             puVar17[(long)(iVar14 * 2) + 3] & 0xe0000000;
      }
      piVar9 = *(int **)(this + 0x10);
      iVar16 = *(int *)(this + 0x18);
      iVar14 = piVar9[lVar20];
      do {
        if (iVar14 < 0) {
          uVar15 = uVar5 + piVar9[lVar20 + 2];
        }
        else {
          do {
            uVar4 = uVar5 + 1;
            uVar15 = uVar4;
            if ((*(byte *)((long)piVar9 + (long)(int)uVar5 * 4 + 3) & 0x40) != 0) break;
            uVar5 = uVar5 + 2;
            uVar15 = uVar5;
          } while ((*(byte *)((long)piVar9 + (long)(int)uVar4 * 4 + 3) & 0x40) == 0);
        }
        uVar5 = uVar15;
        local_40 = iVar13;
        if (iVar16 - 4U <= uVar5) goto LAB_0113fcc0;
        lVar20 = (long)(int)uVar5;
        iVar14 = piVar9[lVar20];
      } while (iVar14 < 0);
    } while (uVar5 != 0);
  }
LAB_0113fcc0:
  lVar20 = (long)local_40;
  iVar14 = local_40 + 4;
  if ((int)(local_3c & 0x3fffffff) < iVar14) {
    iVar16 = (local_3c & 0x3fffffff) * 2;
    if (iVar14 <= iVar16) {
      iVar14 = iVar16;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar14,4);
    iVar16 = *(int *)(this + 0x18);
    iVar14 = local_40 + 4;
  }
  lVar19 = 0;
  phVar21 = this + 0x8c;
  puVar11 = (undefined4 *)(*(long *)(this + 0x10) + (long)(iVar16 + -4) * 4);
  puVar10 = local_48 + lVar20;
  puVar10[3] = puVar11[3];
  puVar10[2] = puVar11[2];
  puVar10[1] = puVar11[1];
  *puVar10 = *puVar11;
  *(undefined4 *)(this + 0x20) = 0;
  do {
    *(undefined4 *)(this + lVar19 * 4 + 0x24) = 0;
    uVar15 = -(((uint)phVar21 & 0xf) >> 2);
    uVar5 = uVar15 & 3;
    if (uVar5 == 0) {
      iVar16 = 0x20;
      uVar4 = 0;
    }
    else {
      phVar12 = this + ((long)(int)lVar19 + 1) * 0x80 + 0xc;
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1;
        *(undefined4 *)phVar12 = 0;
        iVar16 = 0x20 - uVar4;
        phVar12 = phVar12 + 4;
      } while (uVar4 < uVar5);
    }
    uVar1 = 0x20 - uVar5 >> 2;
    if (uVar1 == 0) {
LAB_0113fdf8:
      uVar15 = iVar16 + uVar4;
      do {
        lVar20 = (long)(int)uVar4;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(this + (lVar20 + 0x20 + (long)(int)lVar19 * 0x20) * 4 + 0xc) = 0;
      } while (uVar4 != uVar15);
    }
    else {
      phVar12 = this + ((ulong)(uVar15 & 3) + 0x23 + lVar19 * 0x20) * 4;
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        *(undefined1 (*) [16])phVar12 = (undefined1  [16])0x0;
        phVar12 = phVar12 + 0x10;
      } while (uVar15 < uVar1);
      uVar4 = uVar4 + uVar1 * 4;
      iVar16 = iVar16 + uVar1 * -4;
      if (uVar1 * 4 != 0x20 - uVar5) goto LAB_0113fdf8;
    }
    lVar19 = lVar19 + 1;
    phVar21 = phVar21 + 0x80;
    if (lVar19 == 0x1a) {
      puVar11 = *(undefined4 **)(this + 0x10);
      *(undefined4 **)(this + 0x10) = local_48;
      local_40 = *(int *)(this + 0x18);
      *(int *)(this + 0x18) = iVar14;
      iVar13 = *(int *)(this + 0x1c);
      *(uint *)(this + 0x1c) = local_3c;
      uVar5 = local_3c & 0x3fffffff;
      uVar15 = iVar14 - 1U >> 0x10 | iVar14 - 1U;
      uVar15 = uVar15 >> 8 | uVar15;
      uVar15 = uVar15 >> 4 | uVar15;
      uVar15 = uVar15 >> 2 | uVar15;
      iVar16 = (uVar15 >> 1 | uVar15) + 1;
      local_48 = puVar11;
      local_3c = iVar13;
      if (iVar16 < (int)uVar5) {
        hkArrayUtil::_reduce
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,4,(char *)0x0
                   ,iVar16);
      }
      local_40 = 0;
      if (-1 < (int)local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
      }
      return;
    }
  } while( true );
}

