// FUN_10001eda0  macOS 0x10001eda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001eda0(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889c98,"hkxEnvironmentVariable",0,0x10,0,0,0,0,&PTR_s_name_100c14650,2,0,0,0
                ,0);
  _DAT_103889ce8 = "hkxEnvironmentVariable";
  _DAT_103889cf0 = "!hkxEnvironment::Variable";
  _DAT_103889cf8 = FUN_10001ed30;
  _DAT_103889d00 = FUN_10001ed60;
  _DAT_103889d08 = 0;
  _DAT_103889d10 = 0x10;
  FUN_10080e1c0(&DAT_103889d18,"hkxEnvironment",&DAT_103b89270,0x20,0,0,0,0,
                &PTR_s_variables_100c146a0,1,0,0,0,1);
  FUN_10001e400(local_38,0);
  _DAT_103889d68 = "hkxEnvironment";
  _DAT_103889d70 = "!hkxEnvironment";
  _DAT_103889d78 = thunk_FUN_10001e400;
  _DAT_103889d80 = FUN_10001ed90;
  _DAT_103889d88 = local_38[0];
  _DAT_103889d90 = 0x20;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

