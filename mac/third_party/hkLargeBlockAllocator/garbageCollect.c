// hkLargeBlockAllocator::garbageCollect()  macOS 0x100801e80

void FUN_100801e80(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  *(ulong *)(*(long *)(param_1 + 0x28) + 8) = *(ulong *)(param_1 + 0x30) | 1;
  *(long *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x30)) = *(long *)(param_1 + 0x30);
  plVar1 = (long *)(param_1 + 0x178);
  plVar9 = *(long **)(param_1 + 0x180);
  if (plVar9 != plVar1) {
    lVar11 = param_1 + 0x168;
    do {
      lVar12 = plVar9[3];
      if (((*(ulong *)(lVar12 + 8) & 2) == 0) &&
         ((*(ulong *)(lVar12 + 8) & 0xfffffffffffffffc) + lVar12 == plVar9[4] + -0x10)) {
        plVar3 = (long *)plVar9[1];
        *(long **)(*plVar9 + 8) = plVar3;
        *(long *)plVar9[1] = *plVar9;
        if (lVar12 == *(long *)(param_1 + 0x28)) {
          *(long *)(param_1 + 0x28) = lVar11;
          *(undefined8 *)(param_1 + 0x30) = 0;
        }
        else {
          lVar10 = *(long *)(lVar12 + 0x18);
          lVar6 = *(long *)(lVar12 + 0x30);
          if (lVar10 == lVar12) {
            if (*(long *)(lVar12 + 0x28) == 0) {
              lVar10 = 0;
              if (*(long *)(lVar12 + 0x20) == 0) goto LAB_100801f67;
              puVar7 = (undefined8 *)(lVar12 + 0x20);
              lVar2 = *(long *)(lVar12 + 0x20);
            }
            else {
              puVar7 = (undefined8 *)(lVar12 + 0x28);
              lVar2 = *(long *)(lVar12 + 0x28);
            }
            do {
              do {
                lVar10 = lVar2;
                puVar8 = puVar7;
                puVar7 = (undefined8 *)(lVar10 + 0x28);
                lVar2 = *(long *)(lVar10 + 0x28);
              } while (*(long *)(lVar10 + 0x28) != 0);
              puVar7 = (undefined8 *)(lVar10 + 0x20);
              lVar2 = *(long *)(lVar10 + 0x20);
            } while (*(long *)(lVar10 + 0x20) != 0);
            *puVar8 = 0;
          }
          else {
            lVar2 = *(long *)(lVar12 + 0x10);
            *(long *)(lVar2 + 0x18) = lVar10;
            *(long *)(lVar10 + 0x10) = lVar2;
          }
LAB_100801f67:
          if (lVar6 != 0) {
            if (*(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar12 + 0x38) * 8) == lVar12) {
              *(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar12 + 0x38) * 8) = lVar10;
              if (lVar10 != 0) goto LAB_100801fa7;
              *(uint *)(param_1 + 0x18) =
                   *(uint *)(param_1 + 0x18) & ~(1 << (*(byte *)(lVar12 + 0x38) & 0x1f));
            }
            else {
              if (*(long *)(lVar6 + 0x20) == lVar12) {
                *(long *)(lVar6 + 0x20) = lVar10;
              }
              else {
                *(long *)(lVar6 + 0x28) = lVar10;
              }
              if (lVar10 != 0) {
LAB_100801fa7:
                *(long *)(lVar10 + 0x30) = lVar6;
                lVar6 = *(long *)(lVar12 + 0x20);
                if (lVar6 != 0) {
                  *(long *)(lVar10 + 0x20) = lVar6;
                  *(long *)(lVar6 + 0x30) = lVar10;
                }
                lVar12 = *(long *)(lVar12 + 0x28);
                if (lVar12 != 0) {
                  *(long *)(lVar10 + 0x28) = lVar12;
                  *(long *)(lVar12 + 0x30) = lVar10;
                }
              }
            }
          }
        }
        (**(code **)(**(long **)(param_1 + 0x160) + 0x28))
                  (*(long **)(param_1 + 0x160),plVar9,*(undefined4 *)((long)plVar9 + 0x14));
        plVar9 = plVar3;
      }
      else {
        plVar9 = (long *)plVar9[1];
      }
    } while (plVar9 != plVar1);
    plVar9 = *(long **)(param_1 + 0x180);
    if (plVar9 != plVar1) {
      plVar3 = *(long **)(param_1 + 0x140);
      if (plVar3 != (long *)0x0) {
        uVar4 = *(ulong *)(param_1 + 0x30);
        if (uVar4 < 0x8000) {
          return;
        }
        if (plVar3 != plVar9) {
          return;
        }
        lVar11 = (*(long *)(param_1 + 0x28) + 0x120) - plVar9[3];
        if (lVar11 < 0) {
          return;
        }
        if (*(ulong *)(param_1 + 0x150) < (ulong)((long)plVar3 + lVar11)) {
          return;
        }
        *(long *)(param_1 + 0x158) = (long)plVar3 + lVar11;
        uVar5 = *(ulong *)(uVar4 + 8 + *(long *)(param_1 + 0x28));
        lVar12 = (long)(int)((int)lVar11 - *(int *)((long)plVar9 + 0x14) & 0xfffffff0);
        *(ulong *)(param_1 + 0x30) = uVar4 + lVar12;
        *(int *)((long)plVar9 + 0x14) = (int)lVar11;
        plVar9[4] = plVar9[4] + lVar12;
        *(ulong *)(*(long *)(param_1 + 0x30) + 8 + *(long *)(param_1 + 0x28)) =
             (uVar5 & 0xfffffffffffffffc) - lVar12 | 2;
        return;
      }
      if (*(long *)(param_1 + 0x28) != lVar11) {
        FUN_100801270(param_1,*(long *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
        *(long *)(param_1 + 0x28) = lVar11;
        *(undefined8 *)(param_1 + 0x30) = 0;
        plVar9 = *(long **)(param_1 + 0x180);
      }
      lVar12 = 0;
      if (plVar9 != plVar1) {
        do {
          lVar10 = plVar9[4];
          if (((*(byte *)(lVar10 + -8) & 1) == 0) &&
             ((lVar12 == 0 ||
              ((*(ulong *)(lVar12 + 8) & 0xfffffffffffffffc) <
               (*(ulong *)((-8 - *(long *)(lVar10 + -0x10)) + lVar10) & 0xfffffffffffffffc))))) {
            lVar12 = (lVar10 + -0x10) - *(long *)(lVar10 + -0x10);
          }
          plVar9 = (long *)plVar9[1];
        } while (plVar9 != plVar1);
        if (lVar12 != 0) {
          lVar11 = *(long *)(lVar12 + 0x18);
          lVar10 = *(long *)(lVar12 + 0x30);
          if (lVar11 == lVar12) {
            if (*(long *)(lVar12 + 0x28) == 0) {
              lVar11 = 0;
              if (*(long *)(lVar12 + 0x20) == 0) goto LAB_1008021a7;
              lVar6 = *(long *)(lVar12 + 0x20);
              puVar7 = (undefined8 *)(lVar12 + 0x20);
            }
            else {
              lVar6 = *(long *)(lVar12 + 0x28);
              puVar7 = (undefined8 *)(lVar12 + 0x28);
            }
            do {
              do {
                puVar8 = puVar7;
                lVar11 = lVar6;
                lVar6 = *(long *)(lVar11 + 0x28);
                puVar7 = (undefined8 *)(lVar11 + 0x28);
              } while (*(long *)(lVar11 + 0x28) != 0);
              lVar6 = *(long *)(lVar11 + 0x20);
              puVar7 = (undefined8 *)(lVar11 + 0x20);
            } while (*(long *)(lVar11 + 0x20) != 0);
            *puVar8 = 0;
          }
          else {
            lVar6 = *(long *)(lVar12 + 0x10);
            *(long *)(lVar6 + 0x18) = lVar11;
            *(long *)(lVar11 + 0x10) = lVar6;
          }
LAB_1008021a7:
          if (lVar10 != 0) {
            if (*(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar12 + 0x38) * 8) == lVar12) {
              *(long *)(param_1 + 0x38 + (ulong)*(uint *)(lVar12 + 0x38) * 8) = lVar11;
              if (lVar11 == 0) {
                *(uint *)(param_1 + 0x18) =
                     *(uint *)(param_1 + 0x18) & ~(1 << (*(byte *)(lVar12 + 0x38) & 0x1f));
                goto LAB_10080220d;
              }
            }
            else {
              if (*(long *)(lVar10 + 0x20) == lVar12) {
                *(long *)(lVar10 + 0x20) = lVar11;
              }
              else {
                *(long *)(lVar10 + 0x28) = lVar11;
              }
              if (lVar11 == 0) goto LAB_10080220d;
            }
            *(long *)(lVar11 + 0x30) = lVar10;
            lVar10 = *(long *)(lVar12 + 0x20);
            if (lVar10 != 0) {
              *(long *)(lVar11 + 0x20) = lVar10;
              *(long *)(lVar10 + 0x30) = lVar11;
            }
            lVar10 = *(long *)(lVar12 + 0x28);
            if (lVar10 != 0) {
              *(long *)(lVar11 + 0x28) = lVar10;
              *(long *)(lVar10 + 0x30) = lVar11;
            }
          }
LAB_10080220d:
          *(long *)(param_1 + 0x28) = lVar12;
          *(ulong *)(param_1 + 0x30) = *(ulong *)(lVar12 + 8) & 0xfffffffffffffffc;
          return;
        }
      }
      *(long *)(param_1 + 0x28) = lVar11;
      goto LAB_1008020a5;
    }
  }
  *(long *)(param_1 + 0x28) = param_1 + 0x168;
LAB_1008020a5:
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}

