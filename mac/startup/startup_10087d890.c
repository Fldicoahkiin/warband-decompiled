// FUN_10087d890  macOS 0x10087d890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10087d890(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8ef88,"hkpCapsuleShape",&DAT_103b927b8,0x40,0,0,&PTR_s_RayHitType_100dc9650
                ,1,&PTR_s_vertexA_100dc95d0,2,0,0,0,0);
  FUN_10089e430(local_58,0);
  _DAT_103b8efd8 = "hkpCapsuleShape";
  _DAT_103b8efe0 = "!hkpCapsuleShape";
  _DAT_103b8efe8 = thunk_FUN_10089e430;
  _DAT_103b8eff0 = FUN_10087d880;
  _DAT_103b8eff8 = local_58[0];
  _DAT_103b8f000 = 0x40;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

