// Game::get_random_troop(int, bool)  Linux 0x105a850

/* Game::get_random_troop(int, bool) */

int Game::get_random_troop(int param_1,bool param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined7 in_register_00000031;
  undefined4 in_register_0000003c;
  long in_FS_OFFSET;
  int local_98 [34];
  long local_10;
  
  lVar2 = *(long *)(CONCAT44(in_register_0000003c,param_1) + 0x141a8);
  local_98[0] = (int)CONCAT71(in_register_00000031,param_2);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(lVar2 + 0x288 + (long)local_98[0] * 0x1070);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    piVar5 = local_98;
    iVar3 = 0;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = iVar1;
      iVar3 = iVar3 + 1;
      iVar1 = *(int *)(lVar2 + 0x288 + (long)iVar1 * 0x1070);
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(lVar2 + 0x2e8 +
                  (long)*(int *)(CONCAT44(in_register_0000003c,param_1) + 0x74c) * 0x1070) / 3 + 1;
  iVar4 = 1;
  if (1 < iVar1) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar4 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar1) + 1;
  }
  if (iVar4 < iVar3) {
    iVar3 = iVar4;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_98[iVar3];
}

