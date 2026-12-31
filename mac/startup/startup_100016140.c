// FUN_100016140  macOS 0x100016140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100016140(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103888910,"hkcdStaticAabbTree",&DAT_103b89270,0x18,0,0,0,0,
                &PTR_s_shouldDeleteTree_100c12ea0,2,0,0,0,1);
  FUN_10001a570(local_38,0);
  _DAT_103888960 = "hkcdStaticAabbTree";
  _DAT_103888968 = "!hkcdStaticAabbTree";
  _DAT_103888970 = thunk_FUN_10001a570;
  _DAT_103888978 = FUN_100016130;
  _DAT_103888980 = local_38[0];
  _DAT_103888988 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

