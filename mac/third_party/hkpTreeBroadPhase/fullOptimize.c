// hkpTreeBroadPhase::fullOptimize()  macOS 0x100789430

void FUN_100789430(long param_1)

{
  long *plVar1;
  ushort *puVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ushort uVar11;
  long lVar12;
  long lVar13;
  long local_58;
  undefined4 local_50;
  int iStack_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar13 = 0;
  do {
    plVar1 = (long *)(param_1 + 0x28 + lVar13 * 0x28);
    puVar2 = (ushort *)(param_1 + 0x44 + lVar13 * 0x28);
    iVar8 = FUN_100792bd0(plVar1,*(undefined2 *)(param_1 + 0x44 + lVar13 * 0x28),1,0x20,0x10);
    if (iVar8 == 0) {
      if (*puVar2 != 0) {
        local_50 = 0;
        local_58 = 0;
        iStack_4c = 0x80000000;
        local_48 = 0;
        local_3c = 0;
        local_44 = 0;
        local_40 = 0;
        FUN_100792830(plVar1,&local_58);
        lVar9 = *plVar1;
        *plVar1 = local_58;
        *(undefined4 *)(param_1 + 0x30 + lVar13 * 0x28) = local_50;
        iVar8 = *(int *)(param_1 + 0x34 + lVar13 * 0x28);
        *(int *)(param_1 + 0x34 + lVar13 * 0x28) = iStack_4c;
        uVar3 = *(undefined2 *)(param_1 + 0x38 + lVar13 * 0x28);
        *(undefined2 *)(param_1 + 0x38 + lVar13 * 0x28) = local_48;
        *puVar2 = 1;
        local_50 = 0;
        local_48 = uVar3;
        if (-1 < iVar8) {
          local_58 = lVar9;
          iStack_4c = iVar8;
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar9,iVar8 << 5);
        }
        local_58 = 0;
        iStack_4c = 0x80000000;
        goto LAB_10078956e;
      }
    }
    else {
LAB_10078956e:
      if (*puVar2 != 0) {
        lVar9 = *plVar1;
        uVar7 = (ulong)*puVar2;
        do {
          do {
            do {
              uVar10 = uVar7;
              lVar12 = uVar10 * 0x20;
              uVar11 = *(ushort *)(lVar9 + 0x1c + lVar12);
              uVar7 = (ulong)uVar11;
            } while (uVar11 != 0);
            lVar5 = *(long *)(param_1 + 0x118 + (ulong)((int)lVar13 == 4) * 0x10);
            lVar9 = (ulong)*(ushort *)(lVar9 + lVar12 + 0x1e) * 0x10;
            *(uint *)(lVar5 + 8 + lVar9) = *(uint *)(lVar5 + 8 + lVar9) & 0xffe00000 | (uint)uVar10;
            lVar9 = *plVar1;
            uVar11 = *(ushort *)(lVar9 + 0x1c + lVar12);
            uVar7 = (ulong)uVar11;
          } while (uVar11 != 0);
          do {
            uVar4 = *(uint *)(lVar9 + 0xc + lVar12);
            uVar11 = (ushort)uVar4;
            if (uVar11 == 0) goto LAB_100789610;
            uVar6 = (uint)uVar10;
            uVar10 = (ulong)uVar11;
            lVar12 = (ulong)(uVar4 & 0xffff) * 0x20;
            uVar11 = *(ushort *)(lVar9 + 0x1e + lVar12);
          } while (uVar11 == uVar6);
          uVar7 = (ulong)uVar11;
        } while (uVar11 != 0);
      }
    }
LAB_100789610:
    lVar13 = lVar13 + 1;
    if (lVar13 == 5) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

