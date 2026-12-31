// hk1AxisSweep::sortAabbs(hk1AxisSweep::AabbInt*, int)  Linux 0x137f4e0

/* hk1AxisSweep::sortAabbs(hk1AxisSweep::AabbInt*, int) */

void hk1AxisSweep::sortAabbs(AabbInt *param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  AabbInt *pAVar6;
  SortData32 *pSVar7;
  SortData32 *pSVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  AabbInt *pAVar13;
  AabbInt *pAVar14;
  uint uVar15;
  int local_4c;
  int local_3c [3];
  
  pSVar7 = (SortData32 *)0x0;
  uVar15 = param_2 + 3U & 0xfffffffc;
  if (uVar15 == 0) {
LAB_0137f505:
    local_4c = -0x80000000;
    pSVar8 = (SortData32 *)0x0;
LAB_0137f50f:
    hkRadixSort::sort32(pSVar7,uVar15,pSVar8);
  }
  else {
    local_3c[0] = uVar15 * 8;
    pSVar7 = (SortData32 *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,local_3c);
    local_4c = local_3c[0];
    if (local_3c[0] < 0) {
      local_4c = local_3c[0] + 7;
    }
    local_4c = local_4c >> 3;
    if (local_4c == 0) {
      if (0 < (int)uVar15) {
        local_4c = -0x80000000;
        goto LAB_0137f6a0;
      }
      if (uVar15 != 0) {
        local_4c = -0x80000000;
        goto LAB_0137f6c0;
      }
      goto LAB_0137f505;
    }
    if (0 < (int)uVar15) {
LAB_0137f6a0:
      lVar10 = 0;
      pAVar6 = param_1;
      do {
        uVar2 = *(undefined4 *)pAVar6;
        *(int *)(pSVar7 + lVar10 * 8 + 4) = (int)lVar10;
        pAVar6 = pAVar6 + 0x20;
        *(undefined4 *)(pSVar7 + lVar10 * 8) = uVar2;
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < (int)uVar15);
    }
LAB_0137f6c0:
    local_3c[0] = uVar15 * 8;
    pSVar8 = (SortData32 *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,local_3c);
    iVar11 = local_3c[0] + 7;
    if (-1 < local_3c[0]) {
      iVar11 = local_3c[0];
    }
    iVar11 = iVar11 >> 3;
    if (iVar11 == 0) goto LAB_0137f50f;
    hkRadixSort::sort32(pSVar7,uVar15,pSVar8);
    if (-1 < iVar11) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,pSVar8,iVar11 * 8);
    }
  }
  pAVar6 = (AabbInt *)0x0;
  if (param_2 != 0) {
    local_3c[0] = param_2 << 5;
    pAVar6 = (AabbInt *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,local_3c);
    iVar11 = local_3c[0] + 0x1f;
    if (-1 < local_3c[0]) {
      iVar11 = local_3c[0];
    }
    iVar11 = iVar11 >> 5;
    if (iVar11 != 0) goto LAB_0137f52d;
  }
  iVar11 = -0x80000000;
LAB_0137f52d:
  lVar10 = 0;
  pAVar13 = pAVar6;
  if (0 < param_2) {
    do {
      lVar1 = lVar10 * 8;
      lVar10 = lVar10 + 1;
      pAVar14 = param_1 + (ulong)*(uint *)(pSVar7 + lVar1 + 4) * 0x20;
      uVar3 = *(undefined8 *)(pAVar14 + 8);
      uVar4 = *(undefined8 *)(pAVar14 + 0x10);
      uVar5 = *(undefined8 *)(pAVar14 + 0x18);
      *(undefined8 *)pAVar13 = *(undefined8 *)pAVar14;
      *(undefined8 *)(pAVar13 + 8) = uVar3;
      *(undefined8 *)(pAVar13 + 0x10) = uVar4;
      *(undefined8 *)(pAVar13 + 0x18) = uVar5;
      pAVar13 = pAVar13 + 0x20;
    } while ((int)lVar10 < param_2);
  }
  uVar15 = param_2 << 1;
  if (0 < (int)uVar15) {
    if (param_1 < pAVar6 + 0x10 && pAVar6 < param_1 + 0x10 || uVar15 < 2) {
      iVar9 = 0;
      pAVar13 = pAVar6;
      pAVar14 = param_1 + 0x10;
      while( true ) {
        uVar3 = *(undefined8 *)pAVar13;
        uVar4 = *(undefined8 *)(pAVar13 + 8);
        iVar9 = iVar9 + 1;
        pAVar13 = pAVar13 + 0x10;
        *(undefined8 *)param_1 = uVar3;
        *(undefined8 *)(param_1 + 8) = uVar4;
        if ((int)uVar15 <= iVar9) break;
        param_1 = pAVar14;
        pAVar14 = pAVar14 + 0x10;
      }
    }
    else {
      lVar10 = 0;
      uVar12 = 0;
      do {
        uVar3 = *(undefined8 *)(pAVar6 + lVar10 + 8);
        uVar12 = uVar12 + 1;
        *(undefined8 *)(param_1 + lVar10) = *(undefined8 *)(pAVar6 + lVar10);
        *(undefined8 *)(param_1 + lVar10 + 8) = uVar3;
        lVar10 = lVar10 + 0x10;
      } while (uVar12 < uVar15);
    }
  }
  if (-1 < iVar11) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pAVar6,iVar11 << 5);
  }
  if (-1 < local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar7,local_4c << 3);
  }
  return;
}

