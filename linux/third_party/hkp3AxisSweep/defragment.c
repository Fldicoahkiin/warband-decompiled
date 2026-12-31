// hkp3AxisSweep::defragment()  Linux 0x11e7040

/* hkp3AxisSweep::defragment() */

void __thiscall hkp3AxisSweep::defragment(hkp3AxisSweep *this)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined2 *puVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  hkp3AxisSweep *phVar16;
  int iVar17;
  undefined2 *local_58;
  int local_4c;
  int local_3c [3];
  
  iVar13 = *(int *)(this + 0xb8);
  if (iVar13 == 0) {
    iVar17 = -0x80000000;
    lVar7 = 0;
    lVar8 = 0;
    local_58 = (undefined2 *)0x0;
    iVar15 = -0x80000000;
  }
  else {
    local_3c[0] = iVar13 * 0x18;
    lVar7 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                      (&hkContainerTempAllocator::s_alloc,local_3c);
    iVar15 = local_3c[0] / 0x18;
    if (iVar15 == 0) {
      iVar15 = -0x80000000;
    }
    local_3c[0] = iVar13 * 4;
    local_58 = (undefined2 *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,local_3c);
    if (local_3c[0] < 0) {
      local_3c[0] = local_3c[0] + 3;
    }
    iVar17 = -0x80000000;
    if (local_3c[0] >> 2 != 0) {
      iVar17 = local_3c[0] >> 2;
    }
    local_3c[0] = iVar13 * 4;
    lVar8 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                      (&hkContainerTempAllocator::s_alloc,local_3c);
    local_4c = local_3c[0];
    if (local_3c[0] < 0) {
      local_4c = local_3c[0] + 3;
    }
    local_4c = local_4c >> 2;
    if (local_4c != 0) goto LAB_011e7080;
  }
  local_4c = -0x80000000;
LAB_011e7080:
  lVar6 = 0;
  iVar12 = 0;
  puVar10 = local_58;
  if (0 < *(int *)(this + 0xb8)) {
    do {
      lVar4 = *(long *)(this + 0xb0);
      *(undefined8 *)(lVar7 + lVar6) = *(undefined8 *)(lVar4 + lVar6);
      *(undefined8 *)(lVar7 + 8 + lVar6) = *(undefined8 *)(lVar4 + 8 + lVar6);
      *(undefined8 *)(lVar7 + 0x10 + lVar6) = *(undefined8 *)(lVar4 + 0x10 + lVar6);
      uVar2 = *(undefined2 *)(*(long *)(this + 0xb0) + 8 + lVar6);
      puVar10[1] = (short)iVar12;
      iVar12 = iVar12 + 1;
      lVar6 = lVar6 + 0x18;
      *puVar10 = uVar2;
      puVar10 = puVar10 + 2;
    } while (iVar12 < *(int *)(this + 0xb8));
  }
  if (2 < iVar13) {
    hkAlgorithm::
    quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
              (local_58 + 2,0,iVar13 + -2);
  }
  if (0 < *(int *)(this + 0xb8)) {
    lVar6 = 0;
    iVar13 = 0;
    puVar10 = local_58;
    do {
      uVar3 = puVar10[1];
      puVar10 = puVar10 + 2;
      *(int *)(lVar8 + (ulong)uVar3 * 4) = iVar13;
      iVar13 = iVar13 + 1;
      puVar1 = (undefined8 *)(lVar7 + (ulong)uVar3 * 0x18);
      lVar4 = *(long *)(this + 0xb0);
      *(undefined8 *)(lVar4 + lVar6) = *puVar1;
      *(undefined8 *)(lVar4 + 8 + lVar6) = puVar1[1];
      *(undefined8 *)(lVar4 + 0x10 + lVar6) = puVar1[2];
      lVar6 = lVar6 + 0x18;
    } while (iVar13 < *(int *)(this + 0xb8));
    if (1 < *(int *)(this + 0xb8)) {
      lVar6 = 0x18;
      iVar13 = 1;
      do {
        while (piVar5 = *(int **)(*(long *)(this + 0xb0) + 0x10 + lVar6), ((ulong)piVar5 & 1) == 0)
        {
          *piVar5 = iVar13;
          iVar13 = iVar13 + 1;
          lVar6 = lVar6 + 0x18;
          if (*(int *)(this + 0xb8) <= iVar13) goto LAB_011e71c2;
        }
        lVar6 = lVar6 + 0x18;
        *(short *)(*(long *)(this + 0xf8) + ((ulong)piVar5 & 0xfffffffffffffffe)) = (short)iVar13;
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(this + 0xb8));
    }
  }
LAB_011e71c2:
  lVar6 = 0;
  iVar13 = 0;
  if (0 < *(int *)(this + 0xf0)) {
    do {
      lVar4 = *(long *)(this + 0xf8);
      uVar9 = *(int *)(lVar4 + lVar6 + 0x10) - 1;
      if (-1 < (int)uVar9) {
        lVar14 = (long)(int)uVar9 * 2;
        do {
          puVar11 = (ushort *)(*(long *)(lVar4 + lVar6 + 8) + lVar14);
          lVar14 = lVar14 + -2;
          *puVar11 = (ushort)*(undefined4 *)(lVar8 + (ulong)*puVar11 * 4);
        } while (lVar14 != ((long)(int)uVar9 - (ulong)uVar9) * 2 + -2);
      }
      iVar13 = iVar13 + 1;
      lVar6 = lVar6 + 0x18;
    } while (iVar13 < *(int *)(this + 0xf0));
  }
  iVar13 = 0;
  do {
    iVar12 = 0;
    phVar16 = this + ((long)iVar13 + 0xc) * 0x10;
    lVar6 = *(long *)phVar16;
    if (0 < *(int *)(phVar16 + 8)) {
      do {
        iVar12 = iVar12 + 1;
        *(short *)(lVar6 + 2) = (short)*(undefined4 *)(lVar8 + (ulong)*(ushort *)(lVar6 + 2) * 4);
        lVar6 = lVar6 + 4;
      } while (iVar12 < *(int *)(phVar16 + 8));
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 3);
  iVar13 = 1;
  if (1 < *(int *)(this + 0xb8)) {
    do {
      iVar12 = iVar13 + 1;
      _fixDeterministicOrderAfterNodeIdWasDecreased(this,iVar13);
      iVar13 = iVar12;
    } while (iVar12 < *(int *)(this + 0xb8));
  }
  if (-1 < local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,lVar8,local_4c << 2);
  }
  if (-1 < iVar17) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_58,iVar17 * 4);
  }
  if (-1 < iVar15) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,lVar7,iVar15 * 0x18);
  }
  return;
}

