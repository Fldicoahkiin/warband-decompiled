// FUN_100898c30  macOS 0x100898c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100898c30(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fc50,"hkpPlaneShape",&DAT_103b8f258,0x50,0,0,0,0,&PTR_s_plane_100dcb290,3,
                0,0,0,0);
  FUN_1008bb790(local_68,0);
  _DAT_103b8fca0 = "hkpPlaneShape";
  _DAT_103b8fca8 = "!hkpPlaneShape";
  _DAT_103b8fcb0 = thunk_FUN_1008bb790;
  _DAT_103b8fcb8 = FUN_100898c20;
  _DAT_103b8fcc0 = local_68[0];
  _DAT_103b8fcc8 = 0x50;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

