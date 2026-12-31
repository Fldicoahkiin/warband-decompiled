// Client_network::set_download_file(rglString const&)  macOS 0x100a114ee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a114ee(long param_1)

{
  long lVar1;
  undefined1 local_218 [512];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1816(&DAT_10145c2a8,param_1);
  lVar1 = *(long *)(param_1 + 8);
  if (*(long *)(param_1 + 8) == 0) {
    lVar1 = param_1 + 8;
  }
  FUN_1008ee48e(local_218,0x200,"%s.sco",lVar1);
  FUN_100ab4c50(local_218);
  FUN_100ab186c(&DAT_10145c340,local_218);
  _DAT_10145c3e0 = DAT_10145c3d8;
  _DAT_10145c3f0 = 0xbf80000000000000;
  DAT_10145c400 = DAT_10145c3f8;
  DAT_10145c410 = 1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

