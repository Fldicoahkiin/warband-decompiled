// Game::get_random_troop(int, bool)  macOS 0x100ae7a0e

int FUN_100ae7a0e(long param_1,int param_2,byte param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int local_98 [34];
  long local_10;
  
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_98[0] = param_2;
  lVar2 = *(long *)(param_1 + 0x141a8);
  lVar5 = 0;
  for (iVar3 = *(int *)(lVar2 + 0x288 + (long)param_2 * 0x1070); iVar3 != 0;
      iVar3 = *(int *)(lVar2 + 0x288 + (long)iVar3 * 0x1070)) {
    local_98[lVar5 + 1] = iVar3;
    lVar5 = lVar5 + 1;
  }
  uVar1 = *(uint *)(lVar2 + 0x2e8 + (long)*(int *)(param_1 + 0x74c) * 0x1070);
  uVar4 = 1;
  if (2 < (int)uVar1) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar4 = (DAT_1012c4b10 >> 0x10 & 0x7fff) % (uVar1 / 3 + 1) + 1;
  }
  if ((int)uVar4 < (int)(uint)(param_3 ^ 1)) {
    uVar4 = (uint)(param_3 ^ 1);
  }
  if ((int)(uint)lVar5 < (int)uVar4) {
    uVar4 = (uint)lVar5;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_98[(int)uVar4];
}

