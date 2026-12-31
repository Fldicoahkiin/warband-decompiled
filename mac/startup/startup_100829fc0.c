// FUN_100829fc0  macOS 0x100829fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100829fc0(void)

{
  undefined *puVar1;
  undefined1 local_88 [112];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_10145af40 = 0xc61c4000;
  _DAT_10145af44 = 0x47c35000;
  _DAT_10145af48 = 0xc61c4000;
  _DAT_10145af4c = 0x47c35000;
  DAT_10145af50 = 1;
  DAT_10145af51 = 1;
  DAT_10145af52 = 0;
  _DAT_10145af58 = "World Position";
  _DAT_10145af60 = "";
  pcRam000000010145af68 = "";
  DAT_10145af70 = 0;
  DAT_10145af71 = 0;
  DAT_10145af72 = 0;
  DAT_10145af78 = 4;
  FUN_10080e1c0(&DAT_103b8ba58,"hkpMountedBallGun",&DAT_103b8b128,0x80,0,0,0,0,
                &PTR_s_position_100dc1760,1,&DAT_100b47b54,0,0,0);
  FUN_100816c00(local_88,0);
  _DAT_103b8baa8 = "hkpMountedBallGun";
  _DAT_103b8bab0 = "!hkpMountedBallGun";
  _DAT_103b8bab8 = FUN_100829e10;
  _DAT_103b8bac0 = FUN_100829fb0;
  _DAT_103b8bac8 = &PTR_thunk_FUN_100817df0_100dc1590;
  _DAT_103b8bad0 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

