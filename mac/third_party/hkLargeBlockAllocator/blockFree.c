// hkLargeBlockAllocator::blockFree(void*, int)  macOS 0x100802240

void FUN_100802240(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  if (param_2 == 0) {
    return;
  }
  uVar11 = *(ulong *)(param_2 + -8) & 0xfffffffffffffffc;
  *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x1a0) - uVar11;
  *(long *)(param_1 + 0x1a8) =
       *(long *)(param_1 + 0x1a8) - (*(long *)(param_2 + -8) - 0x10U & 0xfffffffffffffffc);
  if ((*(byte *)(param_2 + -8) & 1) == 0) {
    lVar1 = *(long *)(param_2 + -0x10);
    lVar4 = -lVar1;
    lVar12 = lVar4 + -0x10;
    lVar10 = param_2 + lVar12;
    lVar7 = *(long *)(param_2 + 0x18 + lVar12);
    lVar3 = *(long *)(param_2 + 0x30 + lVar12);
    if (lVar7 == lVar10) {
      lVar2 = *(long *)(lVar4 + 0x18 + param_2);
      if (lVar2 == 0) {
        lVar2 = *(long *)(lVar4 + 0x10 + param_2);
        lVar7 = 0;
        if (lVar2 == 0) goto LAB_100802307;
        puVar5 = (undefined8 *)(lVar4 + 0x10 + param_2);
      }
      else {
        puVar5 = (undefined8 *)(lVar4 + 0x18 + param_2);
      }
      do {
        do {
          lVar7 = lVar2;
          puVar6 = puVar5;
          puVar5 = (undefined8 *)(lVar7 + 0x28);
          lVar2 = *(long *)(lVar7 + 0x28);
        } while (*(long *)(lVar7 + 0x28) != 0);
        puVar5 = (undefined8 *)(lVar7 + 0x20);
        lVar2 = *(long *)(lVar7 + 0x20);
      } while (*(long *)(lVar7 + 0x20) != 0);
      *puVar6 = 0;
    }
    else {
      lVar2 = *(long *)(lVar4 + param_2);
      *(long *)(lVar2 + 0x18) = lVar7;
      *(long *)(lVar7 + 0x10) = lVar2;
    }
LAB_100802307:
    if (lVar3 != 0) {
      uVar9 = (ulong)*(uint *)(lVar4 + 0x28 + param_2);
      if (*(long *)(param_1 + 0x38 + uVar9 * 8) == lVar10) {
        *(long *)(param_1 + 0x38 + uVar9 * 8) = lVar7;
        if (lVar7 != 0) goto LAB_10080234a;
        *(uint *)(param_1 + 0x18) =
             *(uint *)(param_1 + 0x18) & ~(1 << (*(byte *)(param_2 + 0x38 + lVar12) & 0x1f));
      }
      else {
        if (*(long *)(lVar3 + 0x20) == lVar10) {
          *(long *)(lVar3 + 0x20) = lVar7;
        }
        else {
          *(long *)(lVar3 + 0x28) = lVar7;
        }
        if (lVar7 != 0) {
LAB_10080234a:
          *(long *)(lVar7 + 0x30) = lVar3;
          lVar3 = *(long *)(lVar4 + 0x10 + param_2);
          if (lVar3 != 0) {
            *(long *)(lVar7 + 0x20) = lVar3;
            *(long *)(lVar3 + 0x30) = lVar7;
          }
          lVar3 = *(long *)(lVar4 + 0x18 + param_2);
          if (lVar3 != 0) {
            *(long *)(lVar7 + 0x28) = lVar3;
            *(long *)(lVar3 + 0x30) = lVar7;
          }
        }
      }
    }
    uVar9 = lVar1 + uVar11;
  }
  else {
    lVar10 = param_2 + -0x10;
    uVar9 = uVar11;
  }
  uVar8 = *(ulong *)((uVar11 - 8) + param_2);
  if ((uVar8 & 2) != 0) {
    *(ulong *)(param_2 + -8 + uVar11) = uVar8 & 0xfffffffffffffffe;
    *(ulong *)(lVar10 + 8) = uVar9 | 1;
    *(ulong *)(lVar10 + uVar9) = uVar9;
    goto LAB_1008024b1;
  }
  lVar1 = (uVar11 - 0x10) + param_2;
  if (lVar1 == *(long *)(param_1 + 0x28)) {
    uVar9 = uVar9 + *(long *)(param_1 + 0x30);
    *(ulong *)(param_1 + 0x30) = uVar9;
    *(long *)(param_1 + 0x28) = lVar10;
    *(ulong *)(lVar10 + 8) = uVar9 | 1;
    return;
  }
  uVar9 = (uVar8 & 0xfffffffffffffffc) + uVar9;
  lVar7 = *(long *)(uVar11 + 8 + param_2);
  lVar3 = *(long *)(uVar11 + 0x20 + param_2);
  if (lVar7 == lVar1) {
    lVar4 = *(long *)(uVar11 + 0x18 + param_2);
    if (lVar4 == 0) {
      lVar4 = *(long *)(uVar11 + 0x10 + param_2);
      lVar7 = 0;
      if (lVar4 == 0) goto LAB_100802437;
      puVar5 = (undefined8 *)(uVar11 + 0x10 + param_2);
    }
    else {
      puVar5 = (undefined8 *)(uVar11 + 0x18 + param_2);
    }
    do {
      do {
        puVar6 = puVar5;
        lVar7 = lVar4;
        lVar4 = *(long *)(lVar7 + 0x28);
        puVar5 = (undefined8 *)(lVar7 + 0x28);
      } while (*(long *)(lVar7 + 0x28) != 0);
      lVar4 = *(long *)(lVar7 + 0x20);
      puVar5 = (undefined8 *)(lVar7 + 0x20);
    } while (*(long *)(lVar7 + 0x20) != 0);
    *puVar6 = 0;
  }
  else {
    lVar4 = *(long *)(param_2 + uVar11);
    *(long *)(lVar4 + 0x18) = lVar7;
    *(long *)(lVar7 + 0x10) = lVar4;
  }
LAB_100802437:
  if (lVar3 != 0) {
    uVar8 = (ulong)*(uint *)(uVar11 + 0x28 + param_2);
    if (*(long *)(param_1 + 0x38 + uVar8 * 8) == lVar1) {
      *(long *)(param_1 + 0x38 + uVar8 * 8) = lVar7;
      if (lVar7 != 0) goto LAB_10080247a;
      *(uint *)(param_1 + 0x18) =
           *(uint *)(param_1 + 0x18) & ~(1 << (*(byte *)(param_2 + 0x28 + uVar11) & 0x1f));
    }
    else {
      if (*(long *)(lVar3 + 0x20) == lVar1) {
        *(long *)(lVar3 + 0x20) = lVar7;
      }
      else {
        *(long *)(lVar3 + 0x28) = lVar7;
      }
      if (lVar7 != 0) {
LAB_10080247a:
        *(long *)(lVar7 + 0x30) = lVar3;
        lVar1 = *(long *)(uVar11 + 0x10 + param_2);
        if (lVar1 != 0) {
          *(long *)(lVar7 + 0x20) = lVar1;
          *(long *)(lVar1 + 0x30) = lVar7;
        }
        lVar1 = *(long *)(uVar11 + 0x18 + param_2);
        if (lVar1 != 0) {
          *(long *)(lVar7 + 0x28) = lVar1;
          *(long *)(lVar1 + 0x30) = lVar7;
        }
      }
    }
  }
  *(ulong *)(lVar10 + 8) = uVar9 | 1;
  *(ulong *)(lVar10 + uVar9) = uVar9;
LAB_1008024b1:
  FUN_100801270(param_1,lVar10,uVar9);
  return;
}

