// FUN_100016db0  macOS 0x100016db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100016db0(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103888f90,"hkcdDynamicAabbTree",&DAT_103b89270,0x18,0,0,0,0,
                &PTR_s_shouldDeleteTree_100c13560,2,0,0,0,1);
  FUN_100015e60(local_38,0);
  _DAT_103888fe0 = "hkcdDynamicAabbTree";
  _DAT_103888fe8 = "!hkcdDynamicAabbTree";
  _DAT_103888ff0 = thunk_FUN_100015e60;
  _DAT_103888ff8 = FUN_100016da0;
  _DAT_103889000 = local_38[0];
  _DAT_103889008 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

