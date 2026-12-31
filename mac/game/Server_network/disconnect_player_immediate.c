// Server_network::disconnect_player_immediate(int const&)  macOS 0x100a4954c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a4954c(int *param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int local_86c;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = (long)*param_1;
  if ((&DAT_101846f28)[lVar2 * 0x40f2] == 2) {
    if ((DAT_1018450c8 != 0) &&
       (lVar3 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208, _DAT_10145d638 = lVar2,
       0 < *(int *)(DAT_103839480 + 0x1f0 + lVar3))) {
      piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar3);
      lVar5 = 0;
      lVar3 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar5,0xffffffe3);
        lVar3 = lVar3 + 1;
        lVar5 = lVar5 + 400;
      } while (lVar3 < *piVar1);
    }
    FUN_100a50fc2((&DAT_1018562ac)[lVar2 * 0x40f2]);
    (&DAT_1018562ac)[lVar2 * 0x40f2] = 0xffffffff;
    (&DAT_1018562b0)[lVar2 * 0x103c8] = 0;
    FUN_100909b1e(&DAT_101846f28 + lVar2 * 0x40f2);
    (&DAT_101846f38)[lVar2 * 0x2079] =
         (&DAT_101843d90)[(int)(&DAT_101846f30)[lVar2 * 0x40f2]] + 18000000;
    local_85c = 0;
    local_648 = 0xbff0000000000000;
    local_64c = 0;
    local_654 = 0;
    local_65c = 0;
    local_868 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_860 = 0x10;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,param_1,&DAT_10145c120,&DAT_100b4d918);
    FUN_10091a282(&local_868,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    lVar2 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar2,&local_868);
      lVar2 = lVar2 + 0x103c8;
    } while (lVar2 != 0xfdb2a8);
    iVar4 = 0;
    do {
      local_640 = CONCAT44(local_640._4_4_,1);
      local_86c = iVar4 + *param_1 * 2;
      FUN_100a60224(&local_640,&local_86c);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 2);
  }
  else {
    FUN_100909b1e();
    (&DAT_101846f38)[lVar2 * 0x2079] =
         (&DAT_101843d90)[(int)(&DAT_101846f30)[lVar2 * 0x40f2]] + 5000000;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

