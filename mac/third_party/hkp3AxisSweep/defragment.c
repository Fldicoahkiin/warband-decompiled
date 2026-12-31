// hkp3AxisSweep::defragment()  macOS 0x100874f70

void FUN_100874f70(long param_1)

{
  undefined8 uVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int local_5c;
  long local_50;
  long local_48;
  long local_40;
  int local_34;
  
  iVar4 = *(int *)(param_1 + 0xb8);
  if (iVar4 == 0) {
    local_40 = 0;
    local_48 = 0;
    local_50 = 0;
    iVar12 = -0x80000000;
    uVar7 = 0x80000000;
    local_5c = -0x80000000;
    iVar6 = 0;
  }
  else {
    local_34 = iVar4 * 0x18;
    local_40 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    uVar7 = local_34 / 0x18;
    if (local_34 + 0x17U < 0x2f) {
      uVar7 = 0x80000000;
    }
    local_34 = iVar4 * 4;
    local_48 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    local_5c = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    if (local_34 + 3U < 7) {
      local_5c = -0x80000000;
    }
    local_34 = iVar4 * 4;
    local_50 = (**(code **)(DAT_103b87f50 + 0x20))();
    iVar12 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    iVar6 = *(int *)(param_1 + 0xb8);
    if (local_34 + 3U < 7) {
      iVar12 = -0x80000000;
    }
    if (0 < iVar6) {
      lVar5 = 0;
      lVar9 = 0;
      do {
        lVar11 = *(long *)(param_1 + 0xb0);
        *(undefined8 *)(local_40 + 0x10 + lVar5) = *(undefined8 *)(lVar11 + 0x10 + lVar5);
        uVar1 = *(undefined8 *)(lVar11 + lVar5);
        *(undefined8 *)(local_40 + 8 + lVar5) = *(undefined8 *)(lVar11 + 8 + lVar5);
        *(undefined8 *)(local_40 + lVar5) = uVar1;
        *(undefined2 *)(local_48 + lVar9 * 4) =
             *(undefined2 *)(*(long *)(param_1 + 0xb0) + 8 + lVar5);
        *(short *)(local_48 + 2 + lVar9 * 4) = (short)lVar9;
        lVar9 = lVar9 + 1;
        iVar6 = *(int *)(param_1 + 0xb8);
        lVar5 = lVar5 + 0x18;
      } while ((int)lVar9 < iVar6);
    }
  }
  if (1 < iVar4 + -1) {
    hkAlgorithm::
    quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
              (local_48 + 4,0,iVar4 + -2);
    iVar6 = *(int *)(param_1 + 0xb8);
  }
  if (0 < iVar6) {
    lVar5 = 0;
    lVar9 = 0;
    do {
      uVar10 = (ulong)*(ushort *)(local_48 + 2 + lVar9 * 4);
      *(int *)(local_50 + uVar10 * 4) = (int)lVar9;
      lVar11 = *(long *)(param_1 + 0xb0);
      *(undefined8 *)(lVar11 + 0x10 + lVar5) = *(undefined8 *)(local_40 + 0x10 + uVar10 * 0x18);
      *(undefined8 *)(lVar11 + 8 + lVar5) = *(undefined8 *)(local_40 + 8 + uVar10 * 0x18);
      *(undefined8 *)(lVar11 + lVar5) = *(undefined8 *)(local_40 + uVar10 * 0x18);
      lVar9 = lVar9 + 1;
      lVar5 = lVar5 + 0x18;
    } while ((int)lVar9 < *(int *)(param_1 + 0xb8));
    if (1 < *(int *)(param_1 + 0xb8)) {
      iVar4 = 1;
      lVar5 = 0x28;
      do {
        piVar2 = *(int **)(*(long *)(param_1 + 0xb0) + lVar5);
        if (((ulong)piVar2 & 1) == 0) {
          *piVar2 = iVar4;
        }
        else {
          *(short *)(*(long *)(param_1 + 0xf8) + ((ulong)piVar2 & 0xfffffffffffffffe)) =
               (short)iVar4;
        }
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 0x18;
      } while (iVar4 < *(int *)(param_1 + 0xb8));
    }
  }
  iVar4 = *(int *)(param_1 + 0xf0);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      lVar9 = *(long *)(param_1 + 0xf8);
      uVar10 = (ulong)*(int *)(lVar9 + 0x10 + lVar5 * 0x18);
      if (0 < (long)uVar10) {
        lVar11 = uVar10 * 2;
        do {
          lVar11 = lVar11 + -2;
          lVar3 = *(long *)(lVar9 + 8 + lVar5 * 0x18);
          *(undefined2 *)(lVar3 + lVar11) =
               *(undefined2 *)(local_50 + (ulong)*(ushort *)(lVar3 + lVar11) * 4);
          uVar8 = (int)uVar10 - 1;
          uVar10 = (ulong)uVar8;
        } while (0 < (int)uVar8);
        iVar4 = *(int *)(param_1 + 0xf0);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar4);
  }
  if (0 < *(int *)(param_1 + 200)) {
    lVar5 = *(long *)(param_1 + 0xc0);
    lVar9 = 0;
    do {
      *(undefined2 *)(lVar5 + 2 + lVar9 * 4) =
           *(undefined2 *)(local_50 + (ulong)*(ushort *)(lVar5 + 2 + lVar9 * 4) * 4);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(param_1 + 200));
  }
  if (0 < *(int *)(param_1 + 0xd8)) {
    lVar5 = *(long *)(param_1 + 0xd0);
    lVar9 = 0;
    do {
      *(undefined2 *)(lVar5 + 2 + lVar9 * 4) =
           *(undefined2 *)(local_50 + (ulong)*(ushort *)(lVar5 + 2 + lVar9 * 4) * 4);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(param_1 + 0xd8));
  }
  if (0 < *(int *)(param_1 + 0xe8)) {
    lVar5 = *(long *)(param_1 + 0xe0);
    lVar9 = 0;
    do {
      *(undefined2 *)(lVar5 + 2 + lVar9 * 4) =
           *(undefined2 *)(local_50 + (ulong)*(ushort *)(lVar5 + 2 + lVar9 * 4) * 4);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(param_1 + 0xe8));
  }
  if (1 < *(int *)(param_1 + 0xb8)) {
    iVar4 = 1;
    do {
      FUN_10086f870(param_1,iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xb8));
  }
  if (-1 < iVar12) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_50,iVar12 << 2);
  }
  if (-1 < local_5c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_48,local_5c << 2);
  }
  if (-1 < (int)uVar7) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,(uVar7 & 0x3fffffff) * 0x18);
  }
  return;
}

