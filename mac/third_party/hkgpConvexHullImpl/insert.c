// hkgpConvexHullImpl::insert(hkgpConvexHullImpl::Vertex const&)  macOS 0x10000a6f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10000a6f0(long param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  long *plVar20;
  long *plVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  undefined8 *puVar26;
  long *local_50;
  undefined4 local_48;
  ulong local_40;
  uint local_38;
  
  plVar18 = *(long **)(param_1 + 0x48);
  if (plVar18 != (long *)0x0) {
    do {
      if (0 < (long)*(int *)((long)plVar18 + 0x44) * (long)*(int *)(param_2 + 0x24) +
              (long)(int)plVar18[8] * (long)*(int *)(param_2 + 0x20) + plVar18[10] +
              (long)(int)plVar18[9] * (long)*(int *)(param_2 + 0x28)) {
        if (plVar18 == (long *)0x0) {
          return 0;
        }
        lVar8 = *(long *)(param_1 + 0x28);
        if ((lVar8 != 0) &&
           (puVar26 = *(undefined8 **)(lVar8 + 0xa00), puVar26 != (undefined8 *)0x0))
        goto LAB_10000a805;
        lVar8 = (**(code **)(DAT_103b87f60 + 0x10))();
        if (lVar8 == 0) {
          _DAT_0000002c = 0;
          _DAT_00000034 = 0xffffffff;
          puVar26 = (undefined8 *)0x0;
        }
        else {
          iVar14 = 0x20;
          plVar21 = (long *)(lVar8 + 0x9b0);
          plVar20 = (long *)0;
          do {
            plVar13 = plVar21;
            *plVar13 = (long)plVar20;
            iVar14 = iVar14 + -1;
            plVar21 = plVar13 + -10;
            plVar20 = plVar13;
          } while (0 < iVar14);
          *(undefined4 *)(lVar8 + 0xa18) = 0;
          *(long *)(lVar8 + 0xa00) = lVar8;
          *(undefined8 *)(lVar8 + 0xa08) = 0;
          *(undefined8 *)(lVar8 + 0xa10) = *(undefined8 *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar8;
          if (*(long *)(lVar8 + 0xa10) != 0) {
            *(long *)(*(long *)(lVar8 + 0xa10) + 0xa08) = lVar8;
          }
          puVar26 = *(undefined8 **)(lVar8 + 0xa00);
LAB_10000a805:
          *(undefined8 *)(lVar8 + 0xa00) = *puVar26;
          puVar26[8] = lVar8;
          *(int *)(lVar8 + 0xa18) = *(int *)(lVar8 + 0xa18) + 1;
          *(undefined4 *)((long)puVar26 + 0x2c) = 0;
          *(undefined4 *)((long)puVar26 + 0x34) = 0xffffffff;
          if (puVar26 != (undefined8 *)0x0) {
            puVar26[1] = 0;
            *puVar26 = *(undefined8 *)(param_1 + 0x30);
            if (*(long *)(param_1 + 0x30) != 0) {
              *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar26;
            }
            *(undefined8 **)(param_1 + 0x30) = puVar26;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
        }
        local_40 = 0;
        local_38 = 0;
        uVar4 = *(undefined4 *)(param_2 + 0x14);
        uVar5 = *(undefined4 *)(param_2 + 0x18);
        uVar6 = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 *)(puVar26 + 2) = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)((long)puVar26 + 0x14) = uVar4;
        *(undefined4 *)(puVar26 + 3) = uVar5;
        *(undefined4 *)((long)puVar26 + 0x1c) = uVar6;
        puVar26[6] = *(undefined8 *)(param_2 + 0x30);
        uVar1 = *(undefined8 *)(param_2 + 0x20);
        puVar26[5] = *(undefined8 *)(param_2 + 0x28);
        puVar26[4] = uVar1;
        *(undefined4 *)(puVar26 + 6) = 0;
        *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + 1;
        local_48 = 0;
        local_50 = plVar18;
        FUN_10000ac20(param_1,puVar26,&local_50,&local_40);
        uVar9 = (ulong)(int)local_38;
        uVar2 = *(ulong *)(local_40 + 0x28 + uVar9 * 8);
        while (3 < uVar2) {
          local_38 = 9U >> ((char)uVar9 * '\x02' & 0x1fU) & 3;
          uVar9 = (ulong)local_38;
          uVar2 = *(ulong *)(local_40 + 0x28 + uVar9 * 8);
        }
        lVar8 = local_38 + local_40;
        puVar10 = (undefined8 *)0x0;
        do {
          puVar7 = puVar10;
LAB_10000a937:
          puVar11 = puVar7;
          uVar9 = (ulong)(9U >> ((char)local_38 * '\x02' & 0x1fU) & 3);
          uVar2 = *(ulong *)(local_40 + 0x28 + uVar9 * 8);
          while (3 < uVar2) {
            local_40 = uVar2 & 0xfffffffffffffffc;
            uVar9 = (ulong)(9U >> ((char)uVar2 * '\x02' & 6U) & 3);
            uVar2 = *(ulong *)(local_40 + 0x28 + uVar9 * 8);
          }
          local_38 = (uint)uVar9;
          lVar25 = uVar9 + local_40;
          lVar12 = *(long *)(param_1 + 0x40);
          if ((lVar12 == 0) ||
             (puVar15 = *(undefined8 **)(lVar12 + 0x1000), puVar15 == (undefined8 *)0x0)) {
            lVar12 = (**(code **)(DAT_103b87f60 + 0x10))();
            if (lVar12 != 0) {
              iVar14 = 0x20;
              plVar18 = (long *)(lVar12 + 0xf80);
              plVar21 = (long *)0;
              do {
                plVar20 = plVar18;
                *plVar20 = (long)plVar21;
                iVar14 = iVar14 + -1;
                plVar18 = plVar20 + -0x10;
                plVar21 = plVar20;
              } while (0 < iVar14);
              *(undefined4 *)(lVar12 + 0x1018) = 0;
              *(long *)(lVar12 + 0x1000) = lVar12;
              *(undefined8 *)(lVar12 + 0x1008) = 0;
              *(undefined8 *)(lVar12 + 0x1010) = *(undefined8 *)(param_1 + 0x40);
              *(long *)(param_1 + 0x40) = lVar12;
              if (*(long *)(lVar12 + 0x1010) != 0) {
                *(long *)(*(long *)(lVar12 + 0x1010) + 0x1008) = lVar12;
              }
              puVar15 = *(undefined8 **)(lVar12 + 0x1000);
              goto LAB_10000aa25;
            }
            _DAT_00000058 = 0xffffffff;
            _DAT_00000064 = 0xffffffff;
            puVar15 = (undefined8 *)0x0;
          }
          else {
LAB_10000aa25:
            *(undefined8 *)(lVar12 + 0x1000) = *puVar15;
            puVar15[0xe] = lVar12;
            *(int *)(lVar12 + 0x1018) = *(int *)(lVar12 + 0x1018) + 1;
            *(undefined4 *)(puVar15 + 0xb) = 0xffffffff;
            *(undefined4 *)((long)puVar15 + 100) = 0xffffffff;
            if (puVar15 != (undefined8 *)0x0) {
              puVar15[1] = 0;
              *puVar15 = *(undefined8 *)(param_1 + 0x48);
              if (*(long *)(param_1 + 0x48) != 0) {
                *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = puVar15;
              }
              *(undefined8 **)(param_1 + 0x48) = puVar15;
              *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
            }
          }
          lVar12 = *(long *)(local_40 + 0x10 +
                            (ulong)(9U >> ((char)local_38 * '\x02' & 0x1fU) & 3) * 8);
          lVar3 = *(long *)(local_40 + 0x10 + (long)(int)local_38 * 8);
          puVar15[2] = puVar26;
          puVar15[3] = lVar12;
          puVar15[4] = lVar3;
          puVar15[0xc] = 0xffffffff00000000;
          *(int *)(puVar26 + 6) = *(int *)(puVar26 + 6) + 1;
          *(int *)(lVar12 + 0x30) = *(int *)(lVar12 + 0x30) + 1;
          *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) + 1;
          iVar24 = *(int *)(lVar12 + 0x20) - *(int *)(puVar26 + 4);
          iVar23 = *(int *)(lVar12 + 0x24) - *(int *)((long)puVar26 + 0x24);
          iVar14 = *(int *)(lVar12 + 0x28) - *(int *)(puVar26 + 5);
          iVar19 = *(int *)(lVar3 + 0x20) - *(int *)(puVar26 + 4);
          iVar22 = *(int *)(lVar3 + 0x24) - *(int *)((long)puVar26 + 0x24);
          iVar17 = *(int *)(lVar3 + 0x28) - *(int *)(puVar26 + 5);
          iVar16 = iVar17 * iVar23 - iVar22 * iVar14;
          *(int *)(puVar15 + 8) = iVar16;
          iVar14 = iVar14 * iVar19 - iVar17 * iVar24;
          *(int *)((long)puVar15 + 0x44) = iVar14;
          iVar17 = iVar22 * iVar24 - iVar19 * iVar23;
          *(int *)(puVar15 + 9) = iVar17;
          puVar15[10] = 0;
          if ((iVar16 != 0 || iVar17 != 0) || iVar14 != 0) {
            puVar15[10] = -((long)iVar17 * (long)*(int *)(puVar26 + 5) +
                           (long)iVar14 * (long)*(int *)((long)puVar26 + 0x24) +
                           (long)iVar16 * (long)*(int *)(puVar26 + 4));
          }
          *(long *)(local_40 + 0x28 + (long)(int)local_38 * 8) = (long)puVar15 + 1;
          if (lVar8 == lVar25) {
            if (puVar15 == (undefined8 *)0x0) {
              puVar11[5] = 2;
            }
            else {
              puVar15[6] = local_38 + local_40;
              puVar11[5] = (long)puVar15 + 2;
              puVar15[7] = puVar11;
            }
            puVar15[5] = (long)puVar10 + 2;
            if (puVar10 == (undefined8 *)0x0) {
              return 1;
            }
            puVar10[7] = puVar15;
            return CONCAT71((int7)((ulong)((long)puVar10 + 2) >> 8),1);
          }
          if (puVar15 != (undefined8 *)0x0) {
            puVar15[6] = local_38 + local_40;
          }
          if (puVar11 != (undefined8 *)0x0) {
            puVar11[5] = (long)puVar15 + 2;
            puVar7 = (undefined8 *)0x0;
            if (puVar15 != (undefined8 *)0x0) {
              puVar15[7] = puVar11;
              puVar7 = puVar15;
            }
            goto LAB_10000a937;
          }
          puVar10 = puVar15;
        } while( true );
      }
      plVar18 = (long *)*plVar18;
    } while (plVar18 != (long *)0x0);
  }
  return 0;
}

