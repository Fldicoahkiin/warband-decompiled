// FUN_1007a9310  macOS 0x1007a9310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a9310(void)

{
  undefined *puVar1;
  undefined1 local_38 [32];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85628,"hkpPhysicsSystem",&DAT_103b89270,0x68,0,0,
                &PTR_s_CloneConstraintMode_100db4d30,1,&PTR_s_rigidBodies_100db4bd0,7,&DAT_100b44e68
                ,0,0,0);
  FUN_100816c00(local_38,0);
  _DAT_103b85678 = "hkpPhysicsSystem";
  _DAT_103b85680 = "!hkpPhysicsSystem";
  _DAT_103b85688 = FUN_1007a92e0;
  _DAT_103b85690 = FUN_1007a9300;
  _DAT_103b85698 = &PTR_thunk_FUN_1007b42d0_100db6500;
  _DAT_103b856a0 = 0x68;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

