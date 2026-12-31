// FUN_1007b5bb0  macOS 0x1007b5bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007b5bb0(void)

{
  undefined *puVar1;
  undefined1 local_148 [304];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85b48,"hkpAabbPhantom",&DAT_103b855d8,0x130,0,0,0,0,&PTR_s_aabb_100db68f0,3
                ,0,0,0,0);
  FUN_1007b4d70(local_148,0);
  _DAT_103b85b98 = "hkpAabbPhantom";
  _DAT_103b85ba0 = "!hkpAabbPhantom";
  _DAT_103b85ba8 = FUN_1007b5b20;
  _DAT_103b85bb0 = FUN_1007b5ba0;
  _DAT_103b85bb8 = &PTR_FUN_100db8410;
  _DAT_103b85bc0 = 0x130;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

