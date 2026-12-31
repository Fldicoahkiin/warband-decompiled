// hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld*, hkpSimulationIsland*)  macOS 0x1007d0380

void FUN_1007d0380(long param_1,long param_2)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  ushort uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  uVar14 = (ulong)*(int *)(param_1 + 0x1f0);
  if (0 < (long)uVar14) {
    lVar12 = uVar14 * 8;
    do {
      lVar12 = lVar12 + -8;
      if (*(long *)(*(long *)(param_1 + 0x1e8) + lVar12) != 0) {
        pvVar9 = _pthread_getspecific(DAT_103b87b40);
        puVar4 = *(undefined8 **)((long)pvVar9 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
          *puVar4 = "TtislDeacCb";
          uVar7 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar7;
          *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
        }
        plVar5 = *(long **)(*(long *)(param_1 + 0x1e8) + lVar12);
        (**(code **)(*plVar5 + 0x18))(plVar5,param_2);
        puVar4 = *(undefined8 **)((long)pvVar9 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
          *puVar4 = "Et";
          uVar7 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar7;
          *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
        }
      }
      uVar13 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar13;
    } while (0 < (int)uVar13);
    lVar12 = (long)*(int *)(param_1 + 0x1f0);
    if (0 < (long)*(int *)(param_1 + 0x1f0)) {
      do {
        iVar8 = (int)(lVar12 + -1);
        if (*(long *)(*(long *)(param_1 + 0x1e8) + -8 + lVar12 * 8) == 0) {
          iVar11 = *(int *)(param_1 + 0x1f0) + -1;
          *(int *)(param_1 + 0x1f0) = iVar11;
          iVar11 = (iVar11 - iVar8) * 8;
          if (0 < iVar11) {
            lVar3 = *(long *)(param_1 + 0x1e8) + lVar12 * 8;
            lVar15 = 0;
            do {
              *(undefined8 *)(lVar3 + -8 + lVar15) = *(undefined8 *)(lVar3 + lVar15);
              lVar15 = lVar15 + 8;
            } while ((int)lVar15 < iVar11);
          }
        }
        lVar12 = lVar12 + -1;
      } while (0 < iVar8);
    }
  }
  if (0 < *(int *)(param_2 + 0x68)) {
    lVar12 = 0;
    do {
      plVar5 = *(long **)(*(long *)(*(long *)(param_2 + 0x60) + lVar12 * 8) + 0x2b8);
      if ((plVar5 != (long *)0x0) && (uVar14 = (ulong)*(ushort *)(plVar5 + 1), uVar14 != 0)) {
        do {
          if (*(long *)(*plVar5 + -8 + uVar14 * 8) != 0) {
            pvVar9 = _pthread_getspecific(DAT_103b87b40);
            puVar4 = *(undefined8 **)((long)pvVar9 + 8);
            if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
              *puVar4 = "TtentDeacCb";
              uVar7 = rdtsc();
              *(int *)(puVar4 + 1) = (int)uVar7;
              *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
            }
            plVar6 = *(long **)(*plVar5 + -8 + uVar14 * 8);
            (**(code **)(*plVar6 + 0x10))
                      (plVar6,*(undefined8 *)(*(long *)(param_2 + 0x60) + lVar12 * 8));
            puVar4 = *(undefined8 **)((long)pvVar9 + 8);
            if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
              *puVar4 = "Et";
              uVar7 = rdtsc();
              *(int *)(puVar4 + 1) = (int)uVar7;
              *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
            }
          }
          uVar14 = uVar14 - 1;
        } while (0 < (int)uVar14);
        uVar10 = *(ushort *)(plVar5 + 1);
        if ((ulong)uVar10 != 0) {
          uVar14 = (ulong)uVar10;
          do {
            uVar1 = uVar14 - 1;
            lVar3 = *plVar5;
            iVar8 = (int)uVar1;
            if (*(long *)(lVar3 + -8 + uVar14 * 8) == 0) {
              uVar10 = uVar10 - 1;
              *(ushort *)(plVar5 + 1) = uVar10;
              if (iVar8 < (int)(uint)uVar10) {
                *(undefined8 *)(lVar3 + -8 + uVar14 * 8) = *(undefined8 *)(lVar3 + uVar14 * 8);
                for (; uVar10 = *(ushort *)(plVar5 + 1), (int)uVar14 < (int)(uint)uVar10;
                    uVar14 = uVar14 + 1) {
                  *(undefined8 *)(*plVar5 + uVar14 * 8) = *(undefined8 *)(*plVar5 + 8 + uVar14 * 8);
                }
              }
            }
            uVar14 = uVar1;
          } while (0 < iVar8);
        }
      }
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < *(int *)(param_2 + 0x68));
  }
  piVar2 = (int *)(param_1 + 0xe8);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_1007c1bc0(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      FUN_1007c1be0(param_1);
      return;
    }
  }
  return;
}

