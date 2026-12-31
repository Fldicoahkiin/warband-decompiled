// FUN_100833f00  macOS 0x100833f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100833f00(void)

{
  undefined *puVar1;
  undefined1 local_d8 [192];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8be58,"hkpHingeLimitsDataAtoms",0,0xa0,0,0,&PTR_s_Axis_100dc28a0,1,
                &PTR_s_rotations_100dc27c0,3,0,0,0,0);
  _DAT_103b8bea8 = "hkpHingeLimitsDataAtoms";
  _DAT_103b8beb0 = "!hkpHingeLimitsData::Atoms";
  _DAT_103b8beb8 = FUN_100833eb0;
  _DAT_103b8bec0 = FUN_100833ec0;
  _DAT_103b8bec8 = 0;
  _DAT_103b8bed0 = 0xa0;
  FUN_10080e1c0(&DAT_103b8bed8,"hkpHingeLimitsData",&DAT_103b8ce48,0xc0,0,0,0,0,
                &PTR_s_atoms_100dc2840,1,0,0,0,0);
  FUN_1008351c0(local_d8,0);
  _DAT_103b8bf28 = "hkpHingeLimitsData";
  _DAT_103b8bf30 = "!hkpHingeLimitsData";
  _DAT_103b8bf38 = FUN_100833ed0;
  _DAT_103b8bf40 = FUN_100833ef0;
  _DAT_103b8bf48 = &PTR_FUN_100dc4e70;
  _DAT_103b8bf50 = 0xc0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

