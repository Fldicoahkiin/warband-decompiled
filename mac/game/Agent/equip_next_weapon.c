// Agent::equip_next_weapon(int)  macOS 0x100a86bde

void FUN_100a86bde(long param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int local_40 [2];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_40[0] = *(int *)(param_1 + 0xa00);
  local_40[1] = *(int *)(param_1 + 0xa04);
  if ((((param_2 == 0) || (*(int *)(param_1 + 0xa00) < 0)) || (*(int *)(param_1 + 0xa10) == 0)) ||
     (local_40[0] = -1, *(int *)(param_1 + 0xa04) < 0)) {
    lVar12 = (long)param_2;
    iVar10 = local_40[lVar12];
    uVar13 = 0;
    bVar5 = false;
    do {
      iVar10 = (iVar10 + 1) - (iVar10 + 1 + ((uint)(iVar10 + 1 >> 0x1f) >> 0x1e) & 0xfffffffc);
      local_40[lVar12] = iVar10;
      lVar11 = (long)*(int *)(param_1 + 0xa00 + lVar12 * 4);
      bVar4 = bVar5;
      if (lVar11 < 0) {
LAB_100a86d27:
        iVar8 = FUN_100a8698e(param_1,iVar10,-1 < local_40[0]);
        bVar4 = true;
        if (iVar8 != param_2) {
          bVar4 = bVar5;
        }
      }
      else {
        iVar8 = *(int *)(param_1 + 0x9a4 + lVar11 * 8);
        if (((long)iVar8 < 0) ||
           (lVar9 = (long)iVar10, *(int *)(param_1 + 0x9a4 + lVar9 * 8) != iVar8))
        goto LAB_100a86d27;
        uVar2 = *(uint *)(param_1 + 0x9a8 + lVar9 * 8);
        uVar3 = *(uint *)(param_1 + 0x9a8 + lVar11 * 8);
        if (((*(char *)(DAT_1028261e8 + 0xcb0 + lVar9 * 0xd28) == '\a') &&
            ((short)uVar3 != (short)uVar2)) || (0xffffff < (uVar2 ^ uVar3))) goto LAB_100a86d27;
        if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar8 * 0xd28) != '\n') {
          iVar6 = FUN_1008db542();
          bVar1 = *(byte *)(param_1 + lVar9 * 8 + 0x9a8);
          iVar8 = *(int *)(param_1 + 0xa00 + lVar12 * 4);
          iVar7 = FUN_1008db542();
          if (iVar6 - (uint)bVar1 != iVar7 - (uint)*(byte *)(param_1 + (long)iVar8 * 8 + 0x9a8))
          goto LAB_100a86d27;
        }
      }
    } while ((uVar13 < 3) && (uVar13 = uVar13 + 1, bVar5 = bVar4, !bVar4));
    if ((param_2 == 0) || (iVar8 = -1, *(int *)(param_1 + 0xa00 + lVar12 * 4) < iVar10)) {
      if (bVar4) goto LAB_100a86d83;
      iVar8 = *(int *)(param_1 + 0xa00 + lVar12 * 4);
    }
    local_40[lVar12] = iVar8;
  }
LAB_100a86d83:
  FUN_100a86b0e(param_1,local_40);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

