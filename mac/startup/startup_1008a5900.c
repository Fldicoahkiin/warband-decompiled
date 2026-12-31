// FUN_1008a5900  macOS 0x1008a5900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008a5900(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fd80,"hkpShape",&DAT_103b8f680,0x18,0,0,0,0,&PTR_s_userData_100dcbb30,1,0,
                0,0,1);
  FUN_10087ce40(local_38,0);
  _DAT_103b8fdd0 = "hkpShape";
  _DAT_103b8fdd8 = "!hkpShape";
  _DAT_103b8fde0 = thunk_FUN_10087ce40;
  _DAT_103b8fde8 = FUN_1008a58f0;
  _DAT_103b8fdf0 = local_38[0];
  _DAT_103b8fdf8 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

