// hkpSimulationIsland::isFullyConnected(hkUnionFind&)  macOS 0x1007ba870

bool FUN_1007ba870(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *local_90;
  int local_88;
  int iStack_84;
  undefined1 local_80 [80];
  
  *(undefined4 *)((long)param_2 + 0xc) = 0;
  iVar8 = *(int *)(param_1 + 0x68);
  if (0 < iVar8) {
    uVar10 = 0;
    do {
      lVar5 = *(long *)(*(long *)(param_1 + 0x60) + uVar10 * 8);
      iVar4 = *(int *)(lVar5 + 0x98);
      if (0 < iVar4) {
        iVar8 = 0;
        lVar9 = 8;
        do {
          lVar11 = *(long *)(*(long *)(lVar5 + 0x90) + lVar9);
          if (*(char *)((long)*(char *)(lVar11 + 0x20) + 0x15c + lVar11) != '\x05') {
            FUN_1007fbc20(param_2,uVar10 & 0xffffffff,
                          *(undefined2 *)((long)*(char *)(lVar11 + 0x20) + 0xf4 + lVar11));
            if (**(int **)*param_2 + *(int *)(param_2 + 1) == 0) {
              return true;
            }
            iVar4 = *(int *)(lVar5 + 0x98);
          }
          lVar9 = lVar9 + 0x10;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
        iVar8 = *(int *)(param_1 + 0x68);
      }
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < iVar8);
    if (0 < iVar8) {
      lVar5 = 0;
      do {
        lVar9 = *(long *)(*(long *)(param_1 + 0x60) + lVar5 * 8);
        uVar6 = (uint)*(ushort *)(lVar9 + 0x100);
        if (*(ushort *)(lVar9 + 0x100) != 0) {
          iVar8 = 0;
          lVar11 = 0x10;
          do {
            lVar1 = *(long *)(*(long *)(lVar9 + 0xf8) + -8 + lVar11);
            if ((*(char *)(lVar1 + 0x15c) != '\x05') &&
               (lVar2 = *(long *)(*(long *)(lVar9 + 0xf8) + lVar11),
               *(char *)(lVar2 + 0x15c) != '\x05')) {
              FUN_1007fbc20(param_2,*(undefined2 *)(lVar1 + 0xf4),*(undefined2 *)(lVar2 + 0xf4));
              if (**(int **)*param_2 + *(int *)(param_2 + 1) == 0) {
                return true;
              }
              uVar6 = (uint)*(ushort *)(lVar9 + 0x100);
            }
            lVar11 = lVar11 + 0x50;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar6);
          iVar8 = *(int *)(param_1 + 0x68);
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar8);
    }
  }
  local_90 = local_80;
  iStack_84 = -0x7ffffff6;
  iVar8 = *(int *)(param_1 + 0x50);
  if (0 < iVar8) {
    uVar10 = 0x8000000a;
    lVar5 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x48) + lVar5 * 8) != 0) {
        local_88 = 0;
        plVar3 = *(long **)(*(long *)(param_1 + 0x48) + lVar5 * 8);
        (**(code **)(*plVar3 + 0x30))(plVar3,&local_90);
        if (local_88 < 1) {
          lVar9 = -1;
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
          do {
            iVar8 = -1;
            if (*(char *)(*(long *)(local_90 + uVar7 * 8) + 0x15c) != '\x05') {
              iVar8 = (int)uVar7;
            }
            uVar7 = uVar7 + 1;
          } while ((iVar8 == -1) && ((int)uVar7 < local_88));
          lVar9 = (long)iVar8;
        }
        uVar10 = CONCAT44(iStack_84,local_88);
        if ((int)uVar7 < local_88) {
          lVar11 = (long)(int)uVar7 << 3;
          do {
            if (*(char *)(*(long *)(local_90 + lVar11) + 0x15c) != '\x05') {
              FUN_1007fbc20(param_2,*(undefined2 *)(*(long *)(local_90 + lVar9 * 8) + 0xf4),
                            *(undefined2 *)(*(long *)(local_90 + lVar11) + 0xf4));
              if (**(int **)*param_2 + *(int *)(param_2 + 1) == 0) {
                local_88 = 0;
                if (iStack_84 < 0) {
                  return true;
                }
                (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,iStack_84 << 3);
                return true;
              }
              uVar10 = CONCAT44(iStack_84,local_88);
            }
            lVar11 = lVar11 + 8;
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar6;
          } while ((int)uVar6 < (int)uVar10);
        }
        uVar10 = uVar10 >> 0x20;
        iVar8 = *(int *)(param_1 + 0x50);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar8);
    local_88 = 0;
    if (-1 < (int)uVar10) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,(int)uVar10 << 3);
    }
  }
  return **(int **)*param_2 + *(int *)(param_2 + 1) == 0;
}

