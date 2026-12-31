// hkpTreeBroadPhase32::fullOptimize()  macOS 0x100752130

void FUN_100752130(long param_1)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  long local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar12 = 0;
  do {
    plVar1 = (long *)(param_1 + 0x28 + lVar12 * 0x28);
    puVar2 = (uint *)(param_1 + 0x44 + lVar12 * 0x28);
    iVar8 = FUN_100752de0(plVar1,*(undefined4 *)(param_1 + 0x44 + lVar12 * 0x28),1,0x20,0x10);
    if (iVar8 == 0) {
      if (*puVar2 != 0) {
        local_50 = 0;
        local_58 = 0;
        uStack_4c = 0x80000000;
        local_40 = 0;
        local_48 = 0;
        FUN_100752a60(plVar1,&local_58);
        lVar9 = *plVar1;
        *plVar1 = local_58;
        *(undefined4 *)(param_1 + 0x30 + lVar12 * 0x28) = local_50;
        uVar3 = *(uint *)(param_1 + 0x34 + lVar12 * 0x28);
        *(uint *)(param_1 + 0x34 + lVar12 * 0x28) = uStack_4c;
        uVar7 = (undefined4)local_48;
        local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x38 + lVar12 * 0x28));
        *(undefined4 *)(param_1 + 0x38 + lVar12 * 0x28) = uVar7;
        *puVar2 = 1;
        local_50 = 0;
        if (-1 < (int)uVar3) {
          local_58 = lVar9;
          uStack_4c = uVar3;
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar9,(uVar3 & 0x3fffffff) * 0x30);
        }
        local_58 = 0;
        uStack_4c = 0x80000000;
        goto LAB_100752265;
      }
    }
    else {
LAB_100752265:
      if (*puVar2 != 0) {
        lVar9 = *plVar1;
        uVar3 = *puVar2;
        do {
          do {
            do {
              uVar10 = uVar3;
              lVar11 = (ulong)uVar10 * 0x30;
              uVar3 = *(uint *)(lVar9 + 0x24 + lVar11);
            } while (uVar3 != 0);
            lVar6 = (ulong)uVar10 * 0x30;
            lVar5 = *(long *)(param_1 + 0x118 + (ulong)((int)lVar12 == 4) * 0x10);
            lVar9 = (long)*(int *)(lVar9 + 0x28 + lVar6) * 0x10;
            *(uint *)(lVar5 + 8 + lVar9) =
                 *(uint *)(lVar5 + 8 + lVar9) & 0xffe00000 | uVar10 & 0x1fffff;
            lVar9 = *plVar1;
            uVar3 = *(uint *)(lVar9 + 0x24 + lVar6);
          } while (uVar3 != 0);
          do {
            uVar4 = *(uint *)(lVar9 + 0x20 + lVar11);
            if (uVar4 == 0) goto LAB_100752310;
            lVar11 = (ulong)uVar4 * 0x30;
            uVar3 = *(uint *)(lVar9 + 0x28 + lVar11);
            bVar13 = uVar3 == uVar10;
            uVar10 = uVar4;
          } while (bVar13);
        } while (uVar3 != 0);
      }
    }
LAB_100752310:
    lVar12 = lVar12 + 1;
    if (lVar12 == 5) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

