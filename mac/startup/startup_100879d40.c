// FUN_100879d40  macOS 0x100879d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100879d40(void)

{
  undefined *puVar1;
  undefined8 local_78 [12];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8ed38,"hkpTriSampledHeightFieldCollection",&DAT_103b90a28,0x60,0,0,0,0,
                &PTR_s_heightfield_100dc9130,5,0,0,0,0);
  FUN_1008a5b10(local_78,0);
  _DAT_103b8ed88 = "hkpTriSampledHeightFieldCollection";
  _DAT_103b8ed90 = "!hkpTriSampledHeightFieldCollection";
  _DAT_103b8ed98 = thunk_FUN_1008a5b10;
  _DAT_103b8eda0 = FUN_100879d30;
  _DAT_103b8eda8 = local_78[0];
  _DAT_103b8edb0 = 0x60;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

