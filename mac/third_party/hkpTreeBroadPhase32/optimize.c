// hkpTreeBroadPhase32::optimize(float, int)  macOS 0x100751c20

void FUN_100751c20(float param_1,long param_2,int param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  long lVar23;
  uint *puVar24;
  long lVar25;
  int iVar26;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint local_40 [2];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0.0 < param_1) {
    lVar25 = 1;
    do {
      uVar16 = *(uint *)(param_2 + 0x3c + lVar25 * 0x28);
      if (uVar16 != 0) {
        iVar26 = (int)((float)uVar16 * param_1 + 0.5);
        if (iVar26 < 1) {
          iVar26 = 1;
        }
        if ((0 < iVar26) && (uVar19 = (ulong)*(uint *)(param_2 + 0x44 + lVar25 * 0x28), uVar19 != 0)
           ) {
          plVar1 = (long *)(param_2 + 0x28 + lVar25 * 0x28);
          lVar14 = *plVar1;
          if (*(int *)(lVar14 + 0x24 + uVar19 * 0x30) != 0) {
            puVar3 = (uint *)(param_2 + 0x40 + lVar25 * 0x28);
            do {
              uVar16 = *puVar3;
              *puVar3 = uVar16 + 1;
              do {
                uVar22 = *(uint *)(uVar19 * 0x30 + lVar14 + 0x24 + (ulong)(uVar16 & 1) * 4);
                uVar19 = (ulong)uVar22;
                uVar16 = uVar16 << 0x1f | uVar16 >> 1;
                lVar20 = uVar19 * 0x30;
              } while (*(int *)(lVar14 + 0x24 + lVar20) != 0);
              uVar16 = FUN_1007523c0(plVar1,uVar22);
              uVar18 = 0;
              if (uVar16 != 0) {
                iVar17 = -3;
                do {
                  uVar18 = uVar16;
                  iVar17 = iVar17 + 1;
                  if (iVar17 == 0) break;
                  uVar16 = *(uint *)(*plVar1 + 0x20 + (ulong)uVar18 * 0x30);
                } while (uVar16 != 0);
              }
              puVar15 = (undefined8 *)(*plVar1 + lVar20);
              local_68 = *puVar15;
              uStack_60 = puVar15[1];
              puVar15 = (undefined8 *)(*plVar1 + 0x10 + lVar20);
              local_58 = *puVar15;
              uStack_50 = puVar15[1];
              FUN_1007525c0(plVar1,uVar22,uVar18,&local_68);
              iVar26 = iVar26 + -1;
              if (iVar26 == 0) break;
              uVar19 = (ulong)*(uint *)(param_2 + 0x44 + lVar25 * 0x28);
              lVar14 = *plVar1;
            } while( true );
          }
        }
      }
      lVar25 = lVar25 + 1;
    } while (lVar25 != 5);
  }
  if (0 < param_3) {
    lVar25 = 1;
    do {
      if (*(int *)(param_2 + 0x3c + lVar25 * 0x28) != 0) {
        lVar14 = *(long *)(param_2 + 0x118 + (ulong)((int)lVar25 == 4) * 0x10);
        plVar1 = (long *)(param_2 + 0x28 + lVar25 * 0x28);
        puVar3 = (uint *)(param_2 + 0x48 + lVar25 * 0x28);
        puVar4 = (uint *)(param_2 + 0x44 + lVar25 * 0x28);
        iVar26 = 0;
        do {
          uVar16 = *puVar3;
          *puVar3 = uVar16 + 1;
          uVar19 = (ulong)*puVar4;
          if (uVar19 != 0) {
            lVar20 = *plVar1;
            lVar21 = uVar19 * 0x30;
            uVar22 = *(uint *)(lVar20 + 0x24 + lVar21);
            if (uVar22 != 0) {
              puVar24 = (uint *)(lVar20 + 0x24 + lVar21);
              puVar15 = (undefined8 *)(lVar20 + lVar21);
              iVar17 = -0x10000;
              do {
                uVar18 = (uint)uVar19;
                iVar17 = iVar17 + 1;
                if (iVar17 == 0) break;
                local_40[0] = uVar22;
                uVar7 = *(uint *)(puVar15 + 5);
                local_40[1] = uVar7;
                if (uVar7 < uVar22) {
                  local_40[0] = uVar7;
                  local_40[1] = uVar22;
                  *puVar24 = uVar7;
                  *(uint *)(puVar15 + 5) = uVar22;
                  uVar7 = uVar22;
                }
                else {
                }
                if (local_40[0] < uVar18) {
                  lVar20 = *plVar1;
                  lVar21 = (ulong)local_40[0] * 0x30;
                  puVar2 = (undefined8 *)(lVar20 + lVar21);
                  local_68 = *(undefined8 *)(lVar20 + lVar21);
                  uStack_60 = ((undefined8 *)(lVar20 + lVar21))[1];
                  puVar5 = (undefined8 *)(lVar20 + 0x10 + lVar21);
                  local_58 = *puVar5;
                  uStack_50 = puVar5[1];
                  uVar22 = *(uint *)(lVar20 + 0x24 + lVar21);
                  uVar8 = *(uint *)(lVar20 + 0x28 + lVar21);
                  uVar10 = *puVar15;
                  uVar11 = puVar15[1];
                  uVar12 = puVar15[2];
                  uVar13 = puVar15[3];
                  uVar9 = *(uint *)(puVar15 + 4);
                  if ((ulong)uVar22 == 0) {
                    lVar23 = (ulong)uVar8 * 0x10;
                    *(uint *)(lVar14 + 8 + lVar23) =
                         *(uint *)(lVar14 + 8 + lVar23) & 0xffe00000 | uVar18 & 0x1fffff;
                  }
                  else {
                    *(uint *)(lVar20 + 0x20 + (ulong)uVar22 * 0x30) = uVar18;
                    *(uint *)(*plVar1 + 0x20 + (ulong)uVar8 * 0x30) = uVar18;
                  }
                  if (uVar9 == 0) {
                    *puVar4 = local_40[0];
                  }
                  else {
                    *(uint *)(*plVar1 + (ulong)uVar9 * 0x30 + 0x24 +
                             (ulong)(*(uint *)(*plVar1 + 0x28 + (ulong)uVar9 * 0x30) == uVar18) * 4)
                         = local_40[0];
                  }
                  *(uint *)(*plVar1 + 0x20 + (ulong)uVar7 * 0x30) = local_40[0];
                  *puVar15 = local_68;
                  puVar15[1] = uStack_60;
                  puVar15[2] = local_58;
                  puVar15[3] = uStack_50;
                  *(uint *)(puVar15 + 4) = local_40[0];
                  *(uint *)((long)puVar15 + 0x24) = uVar22;
                  *(uint *)(puVar15 + 5) = uVar8;
                  *puVar2 = uVar10;
                  puVar2[1] = uVar11;
                  local_78 = (undefined4)uVar12;
                  uStack_74 = (undefined4)((ulong)uVar12 >> 0x20);
                  uStack_70 = (undefined4)uVar13;
                  uStack_6c = (undefined4)((ulong)uVar13 >> 0x20);
                  puVar6 = (undefined4 *)(lVar20 + 0x10 + lVar21);
                  *puVar6 = local_78;
                  puVar6[1] = uStack_74;
                  puVar6[2] = uStack_70;
                  puVar6[3] = uStack_6c;
                  *(uint *)(lVar20 + 0x20 + lVar21) = uVar9;
                  *(uint *)(lVar20 + 0x24 + lVar21) = uVar18;
                  *(uint *)(lVar20 + 0x28 + lVar21) = uVar7;
                  local_40[0] = uVar18;
                  puVar15 = puVar2;
                }
                uVar22 = local_40[0];
                local_40[1] = uVar7;
                if (uVar7 < local_40[0]) {
                  local_40[0] = uVar7;
                  local_40[1] = uVar22;
                  *(uint *)((long)puVar15 + 0x24) = uVar7;
                  *(uint *)(puVar15 + 5) = uVar22;
                }
                uVar19 = (ulong)local_40[uVar16 & 1];
                lVar20 = *plVar1;
                lVar21 = uVar19 * 0x30;
                puVar15 = (undefined8 *)(lVar20 + lVar21);
                uVar16 = uVar16 >> 1;
                puVar24 = (uint *)(lVar20 + 0x24 + lVar21);
                uVar22 = *(uint *)(lVar20 + 0x24 + lVar21);
              } while (uVar22 != 0);
            }
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 != param_3);
      }
      lVar25 = lVar25 + 1;
    } while (lVar25 != 5);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

