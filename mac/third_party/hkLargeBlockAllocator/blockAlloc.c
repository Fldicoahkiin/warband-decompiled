// hkLargeBlockAllocator::blockAlloc(int)  macOS 0x1008016e0

long FUN_1008016e0(long param_1,int param_2)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int local_2c;
  
  uVar3 = (long)param_2 + 0x1fU & 0xfffffffffffffff0;
  uVar12 = 0x100;
  if (0xff < uVar3) {
    uVar12 = uVar3;
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (lVar4 = FUN_1008013b0(param_1,uVar12), lVar4 != 0)) {
    return lVar4;
  }
  uVar3 = uVar12 + 0x100;
  uVar8 = *(ulong *)(param_1 + 0x30);
  if (uVar8 < uVar3) {
    lVar4 = *(long *)(param_1 + 0x140);
    if ((lVar4 == 0) || (lVar10 = *(long *)(param_1 + 0x180), lVar10 == param_1 + 0x178)) {
      iVar11 = (int)uVar12 + 0x148;
      local_2c = iVar11;
      puVar5 = (ulong *)(**(code **)(**(long **)(param_1 + 0x160) + 0x20))
                                  (*(long **)(param_1 + 0x160),&local_2c);
      if (puVar5 == (ulong *)0x0) {
        plVar1 = *(long **)(param_1 + 0x10);
        if (plVar1 == (long *)0x0) {
          return 0;
        }
        (**(code **)(*plVar1 + 0x10))(plVar1,uVar12);
        if ((*(int *)(param_1 + 0x18) != 0) && (lVar4 = FUN_1008013b0(param_1,uVar12), lVar4 != 0))
        {
          return lVar4;
        }
        uVar8 = *(ulong *)(param_1 + 0x30);
        if (uVar3 <= uVar8) goto LAB_100801a06;
        local_2c = iVar11;
        puVar5 = (ulong *)(**(code **)(**(long **)(param_1 + 0x160) + 0x20))
                                    (*(long **)(param_1 + 0x160),&local_2c);
        if (puVar5 == (ulong *)0x0) goto LAB_100801a6d;
      }
      *(undefined4 *)(puVar5 + 2) = 0;
      *(int *)((long)puVar5 + 0x14) = local_2c;
      puVar5[3] = (long)puVar5 + 0x37U & 0xfffffffffffffff0;
      puVar5[4] = (long)local_2c + (long)puVar5 & 0xfffffffffffffff0;
      uVar3 = param_1 + 0x178;
      puVar7 = (ulong *)(param_1 + 0x180);
      do {
        puVar2 = (ulong *)*puVar7;
        if (puVar5 <= puVar2) break;
        puVar7 = puVar2 + 1;
      } while (puVar2 != (ulong *)uVar3);
      puVar5[1] = (ulong)puVar2;
      uVar8 = *puVar2;
      *puVar5 = uVar8;
      *(ulong **)(uVar8 + 8) = puVar5;
      *puVar2 = (ulong)puVar5;
      if (*(long *)(param_1 + 0x28) != param_1 + 0x168) {
        *(ulong *)(*(long *)(param_1 + 0x28) + 8) = *(ulong *)(param_1 + 0x30) | 1;
        *(long *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x30)) = *(long *)(param_1 + 0x30)
        ;
        FUN_100801270(param_1,*(long *)(param_1 + 0x28),
                      *(ulong *)(*(long *)(param_1 + 0x28) + 8) & 0xfffffffffffffffc);
      }
      uVar6 = (puVar5[4] - 0x10) - puVar5[3];
      *(ulong *)(param_1 + 0x30) = uVar6;
      uVar8 = puVar5[3];
      *(ulong *)(param_1 + 0x28) = uVar8;
      *(ulong *)(uVar8 + 8) = uVar6 | 1;
      *(long *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x30)) = *(long *)(param_1 + 0x30);
      uVar8 = puVar5[4];
      *(undefined8 *)(uVar8 - 8) = 2;
      if (puVar5[1] != uVar3) {
        *(ulong *)(uVar8 - 8) = *(long *)(puVar5[1] + 0x18) - (uVar8 - 0x10) | 2;
      }
      if (*puVar5 != uVar3) {
        lVar4 = *(long *)(*puVar5 + 0x20);
        *(ulong *)(lVar4 + -8) =
             *(ulong *)(lVar4 + -8) & 3 | *(long *)(param_1 + 0x28) - (lVar4 + -0x10);
      }
    }
    else if (((lVar4 == lVar10) && (lVar9 = (long)*(int *)(lVar10 + 0x14) + uVar12, -1 < lVar9)) &&
            ((ulong)(lVar4 + lVar9) <= *(ulong *)(param_1 + 0x150))) {
      *(long *)(param_1 + 0x158) = lVar4 + lVar9;
      uVar3 = *(ulong *)(uVar8 + 8 + *(long *)(param_1 + 0x28));
      lVar4 = (long)(int)((int)lVar9 - *(int *)(lVar10 + 0x14) & 0xfffffff0);
      *(ulong *)(param_1 + 0x30) = uVar8 + lVar4;
      *(int *)(lVar10 + 0x14) = (int)lVar9;
      *(long *)(lVar10 + 0x20) = *(long *)(lVar10 + 0x20) + lVar4;
      *(ulong *)(*(long *)(param_1 + 0x30) + 8 + *(long *)(param_1 + 0x28)) =
           (uVar3 & 0xfffffffffffffffc) - lVar4 | 2;
    }
    else {
      plVar1 = *(long **)(param_1 + 0x10);
      if (plVar1 == (long *)0x0) {
        return 0;
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,uVar12);
      if ((*(int *)(param_1 + 0x18) != 0) && (lVar4 = FUN_1008013b0(param_1,uVar12), lVar4 != 0)) {
        return lVar4;
      }
      uVar8 = *(ulong *)(param_1 + 0x30);
      if (uVar3 <= uVar8) goto LAB_100801a06;
      lVar4 = *(long *)(param_1 + 0x180);
      if (((*(long *)(param_1 + 0x140) != lVar4) ||
          (lVar10 = (long)*(int *)(lVar10 + 0x14) + uVar12, lVar10 < 0)) ||
         (*(ulong *)(param_1 + 0x150) < (ulong)(lVar4 + lVar10))) {
LAB_100801a6d:
        (**(code **)(**(long **)(param_1 + 0x10) + 0x18))(*(long **)(param_1 + 0x10),uVar12);
        return 0;
      }
      *(long *)(param_1 + 0x158) = lVar4 + lVar10;
      uVar3 = *(ulong *)(uVar8 + 8 + *(long *)(param_1 + 0x28));
      lVar9 = (long)(int)((int)lVar10 - *(int *)(lVar4 + 0x14) & 0xfffffff0);
      *(ulong *)(param_1 + 0x30) = uVar8 + lVar9;
      *(int *)(lVar4 + 0x14) = (int)lVar10;
      *(long *)(lVar4 + 0x20) = *(long *)(lVar4 + 0x20) + lVar9;
      *(ulong *)(*(long *)(param_1 + 0x30) + 8 + *(long *)(param_1 + 0x28)) =
           (uVar3 & 0xfffffffffffffffc) - lVar9 | 2;
    }
    *(ulong *)(param_1 + 0x1a0) = uVar12 + *(long *)(param_1 + 0x1a0);
    *(ulong *)(param_1 + 0x1a8) = (uVar12 - 0x10) + *(long *)(param_1 + 0x1a8);
    uVar8 = *(ulong *)(param_1 + 0x30);
  }
  else {
LAB_100801a06:
    *(ulong *)(param_1 + 0x1a0) = uVar12 + *(long *)(param_1 + 0x1a0);
    *(ulong *)(param_1 + 0x1a8) = (uVar12 - 0x10) + *(long *)(param_1 + 0x1a8);
  }
  *(ulong *)(param_1 + 0x30) = uVar8 - uVar12;
  lVar4 = *(long *)(param_1 + 0x28);
  *(ulong *)(param_1 + 0x28) = lVar4 + uVar12;
  *(ulong *)(lVar4 + (uVar12 | 8)) = uVar8 - uVar12 | 1;
  *(ulong *)(lVar4 + uVar12) = uVar12;
  *(ulong *)(lVar4 + 8) = uVar12 | 3;
  return lVar4 + 0x10;
}

