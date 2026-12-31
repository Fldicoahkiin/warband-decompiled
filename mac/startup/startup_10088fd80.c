// FUN_10088fd80  macOS 0x10088fd80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10088fd80(void)

{
  undefined *puVar1;
  undefined8 local_28 [2];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8f680,"hkpShapeBase",&DAT_103b850d8,0x10,0,0,0,0,0,0,0,0,0,0);
  FUN_10089c8b0(local_28,0);
  _DAT_103b8f6d0 = "hkpShapeBase";
  _DAT_103b8f6d8 = "!hkpShapeBase";
  _DAT_103b8f6e0 = thunk_FUN_10089c8b0;
  _DAT_103b8f6e8 = FUN_10088fd70;
  _DAT_103b8f6f0 = local_28[0];
  _DAT_103b8f6f8 = 0x10;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

