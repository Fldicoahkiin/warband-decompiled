// FUN_1007a6390  macOS 0x1007a6390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a6390(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85058,"hkcdPlanarGeometry",&DAT_103b854d8,0x30,0,0,0,0,
                &PTR_s_planes_100db4180,3,0,0,0,0);
  FUN_1007a04c0(local_48,0);
  _DAT_103b850a8 = "hkcdPlanarGeometry";
  _DAT_103b850b0 = "!hkcdPlanarGeometry";
  _DAT_103b850b8 = thunk_FUN_1007a04c0;
  _DAT_103b850c0 = FUN_1007a6380;
  _DAT_103b850c8 = local_48[0];
  _DAT_103b850d0 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

