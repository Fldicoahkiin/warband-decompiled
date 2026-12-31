// hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld*, hkpSimulationIsland*)  Linux 0x1273d80

/* hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong extraout_RDX;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *in_FS_OFFSET;
  int local_44;
  
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  uVar7 = *(int *)(param_1 + 0x1f0) - 1;
  if (-1 < (int)uVar7) {
    uVar10 = (ulong)uVar7;
    lVar11 = (long)(int)uVar7 * 8;
    lVar5 = (long)(int)uVar7 - uVar10;
    do {
      plVar12 = *(long **)(*(long *)(param_1 + 0x1e8) + lVar11);
      if (plVar12 != (long *)0x0) {
        lVar6 = *(long *)*in_FS_OFFSET;
        puVar1 = *(undefined8 **)(lVar6 + 8);
        if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
          *puVar1 = "TtislDeacCb";
          uVar2 = rdtsc();
          uVar10 = uVar2 >> 0x20;
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
          plVar12 = *(long **)(*(long *)(param_1 + 0x1e8) + lVar11);
        }
        (**(code **)(*plVar12 + 0x18))(plVar12,param_2,uVar10);
        puVar1 = *(undefined8 **)(lVar6 + 8);
        uVar10 = extraout_RDX;
        if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
          *puVar1 = &DAT_01448397;
          uVar2 = rdtsc();
          uVar10 = uVar2 >> 0x20;
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
        }
      }
      lVar11 = lVar11 + -8;
    } while (lVar11 != lVar5 * 8 + -8);
    iVar8 = *(int *)(param_1 + 0x1f0) + -1;
    if (-1 < iVar8) {
      lVar11 = (long)iVar8 << 3;
      do {
        lVar5 = *(long *)(param_1 + 0x1e8);
        plVar12 = (long *)(lVar5 + lVar11);
        if (*plVar12 == 0) {
          iVar9 = *(int *)(param_1 + 0x1f0);
          *(int *)(param_1 + 0x1f0) = iVar9 + -1;
          iVar9 = ((iVar9 + -1) - iVar8) * 8;
          if (0 < iVar9) {
            lVar6 = 0;
            do {
              *(undefined8 *)((long)plVar12 + lVar6) = *(undefined8 *)(lVar5 + 8 + lVar11 + lVar6);
              lVar6 = lVar6 + 8;
            } while ((int)lVar6 < iVar9);
          }
        }
        iVar8 = iVar8 + -1;
        lVar11 = lVar11 + -8;
      } while (iVar8 != -1);
    }
  }
  lVar11 = 0;
  local_44 = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      plVar12 = *(long **)(*(long *)(*(long *)(param_2 + 0x60) + lVar11) + 0x2b8);
      if (plVar12 != (long *)0x0) {
        uVar7 = *(ushort *)(plVar12 + 1) - 1;
        if (uVar7 != 0xffffffff) {
          lVar5 = (long)(int)uVar7 * 8;
          do {
            plVar13 = *(long **)(*plVar12 + lVar5);
            if (plVar13 != (long *)0x0) {
              lVar6 = *(long *)*in_FS_OFFSET;
              puVar1 = *(undefined8 **)(lVar6 + 8);
              if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
                *puVar1 = "TtentDeacCb";
                uVar3 = rdtsc();
                *(int *)(puVar1 + 1) = (int)uVar3;
                *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
                plVar13 = *(long **)(*plVar12 + lVar5);
              }
              (**(code **)(*plVar13 + 0x10))
                        (plVar13,*(undefined8 *)(*(long *)(param_2 + 0x60) + lVar11));
              puVar1 = *(undefined8 **)(lVar6 + 8);
              if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
                *puVar1 = &DAT_01448397;
                uVar3 = rdtsc();
                *(int *)(puVar1 + 1) = (int)uVar3;
                *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
              }
            }
            lVar5 = lVar5 + -8;
          } while (lVar5 != ((long)(int)uVar7 - (ulong)uVar7) * 8 + -8);
          iVar8 = *(ushort *)(plVar12 + 1) - 1;
          if (iVar8 != -1) {
            lVar5 = (long)iVar8 << 3;
            do {
              while ((*(long *)(*plVar12 + lVar5) != 0 ||
                     (uVar4 = (short)plVar12[1] - 1, *(ushort *)(plVar12 + 1) = uVar4,
                     (int)(uint)uVar4 <= iVar8))) {
                iVar8 = iVar8 + -1;
                lVar5 = lVar5 + -8;
                if (iVar8 == -1) goto LAB_01274010;
              }
              lVar6 = lVar5;
              iVar9 = iVar8;
              do {
                iVar9 = iVar9 + 1;
                puVar1 = (undefined8 *)(*plVar12 + lVar6);
                lVar6 = lVar6 + 8;
                *puVar1 = *(undefined8 *)(*plVar12 + lVar6);
              } while (iVar9 < (int)(uint)*(ushort *)(plVar12 + 1));
              iVar8 = iVar8 + -1;
              lVar5 = lVar5 + -8;
            } while (iVar8 != -1);
          }
        }
      }
LAB_01274010:
      local_44 = local_44 + 1;
      lVar11 = lVar11 + 8;
    } while (local_44 < *(int *)(param_2 + 0x68));
  }
  iVar8 = *(int *)(param_1 + 0xe8);
  *(int *)(param_1 + 0xe8) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (param_1[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_1);
      return;
    }
  }
  return;
}

