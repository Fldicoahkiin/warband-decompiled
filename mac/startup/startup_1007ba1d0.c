// FUN_1007ba1d0  macOS 0x1007ba1d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007ba1d0(void)

{
  undefined *puVar1;
  undefined8 local_2e8 [90];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85d70,"hkpRigidBody",&DAT_103b863e8,0x2d0,0,0,0,0,0,0,0,0,0,0);
  FUN_1007aab00(local_2e8,0);
  _DAT_103b85dc0 = "hkpRigidBody";
  _DAT_103b85dc8 = "!hkpRigidBody";
  _DAT_103b85dd0 = thunk_FUN_1007aab00;
  _DAT_103b85dd8 = FUN_1007ba1c0;
  _DAT_103b85de0 = local_2e8[0];
  _DAT_103b85de8 = 0x2d0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

