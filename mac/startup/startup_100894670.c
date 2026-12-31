// FUN_100894670  macOS 0x100894670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100894670(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fb00,"hkpTriSampledHeightFieldBvTreeShape",&DAT_103b92b38,0x48,0,0,0,0,
                &PTR_s_childContainer_100dcad40,4,0,0,0,1);
  FUN_1008d09d0(local_68,0);
  _DAT_103b8fb50 = "hkpTriSampledHeightFieldBvTreeShape";
  _DAT_103b8fb58 = "!hkpTriSampledHeightFieldBvTreeShape";
  _DAT_103b8fb60 = thunk_FUN_1008d09d0;
  _DAT_103b8fb68 = FUN_100894660;
  _DAT_103b8fb70 = local_68[0];
  _DAT_103b8fb78 = 0x48;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

