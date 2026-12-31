// FUN_100899000  macOS 0x100899000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100899000(void)

{
  undefined *puVar1;
  undefined8 local_b8 [20];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fcd0,"hkpMultiSphereShape",&DAT_103b8f600,0xa0,0,0,0,0,
                &PTR_s_numSpheres_100dcb3d0,2,0,0,0,0);
  FUN_1008af7f0(local_b8,0);
  _DAT_103b8fd20 = "hkpMultiSphereShape";
  _DAT_103b8fd28 = "!hkpMultiSphereShape";
  _DAT_103b8fd30 = thunk_FUN_1008af7f0;
  _DAT_103b8fd38 = FUN_100898ff0;
  _DAT_103b8fd40 = local_b8[0];
  _DAT_103b8fd48 = 0xa0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

