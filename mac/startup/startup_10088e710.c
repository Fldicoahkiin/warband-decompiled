// FUN_10088e710  macOS 0x10088e710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10088e710(void)

{
  undefined *puVar1;
  undefined1 local_38 [32];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8f600,"hkpSphereRepShape",&DAT_103b8fd80,0x18,0,0,0,0,0,0,0,0,0,0);
  FUN_10087ce10(local_38,0);
  _DAT_103b8f650 = "hkpSphereRepShape";
  _DAT_103b8f658 = "!hkpSphereRepShape";
  _DAT_103b8f660 = FUN_10088e690;
  _DAT_103b8f668 = FUN_10088e6b0;
  _DAT_103b8f670 = PTR_vtable_100c102b8 + 0x10;
  _DAT_103b8f678 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

