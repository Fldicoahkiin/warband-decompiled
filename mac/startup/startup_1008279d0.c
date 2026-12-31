// FUN_1008279d0  macOS 0x1008279d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008279d0(void)

{
  undefined *puVar1;
  undefined1 local_68 [80];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_10145ab20 = 1;
  DAT_10145ab21 = 1;
  DAT_10145ab22 = 0;
  _DAT_10145ab28 = "Max Projectiles in World";
  _DAT_10145ab30 = "";
  pcRam000000010145ab38 = "";
  DAT_10145ab40 = 0;
  DAT_10145ab41 = 0;
  DAT_10145ab42 = 0;
  _DAT_10145ab48 = 0;
  _DAT_10145ab4c = 1000;
  _DAT_10145ab50 = 0;
  _DAT_10145ab54 = 1000;
  _DAT_10145ab58 = 0;
  _DAT_10145ab5c = 0x42c80000;
  _DAT_10145ab60 = 0;
  _DAT_10145ab64 = 0x42c80000;
  DAT_10145ab68 = 1;
  DAT_10145ab69 = 1;
  DAT_10145ab6a = 0;
  _DAT_10145ab70 = "Reload delay";
  _DAT_10145ab78 = "";
  pcRam000000010145ab80 = "";
  DAT_10145ab88 = 0;
  DAT_10145ab89 = 0;
  DAT_10145ab8a = 0;
  FUN_10080e1c0(&DAT_103b8b658,"hkpProjectileGun",&DAT_103b8b2a8,0x60,0,0,0,0,
                &PTR_s_maxProjectiles_100dc0a60,6,&DAT_100b47984,0,0,0);
  FUN_100816c00(local_68,0);
  _DAT_103b8b6a8 = "hkpProjectileGun";
  _DAT_103b8b6b0 = "!hkpProjectileGun";
  _DAT_103b8b6b8 = FUN_100827960;
  _DAT_103b8b6c0 = FUN_1008279c0;
  _DAT_103b8b6c8 = &PTR_thunk_FUN_100825c20_100dc0780;
  _DAT_103b8b6d0 = 0x60;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

