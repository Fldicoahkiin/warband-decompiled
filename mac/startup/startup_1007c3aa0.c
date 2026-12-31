// FUN_1007c3aa0  macOS 0x1007c3aa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007c3aa0(void)

{
  undefined *puVar1;
  undefined8 local_78 [12];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b86068,"hkpStiffSpringChainDataConstraintInfo",0,0x30,0,0,0,0,
                &PTR_s_pivotInA_100db73f0,3,0,0,0,0);
  _DAT_103b860b8 = "hkpStiffSpringChainDataConstraintInfo";
  _DAT_103b860c0 = "!hkpStiffSpringChainData::ConstraintInfo";
  _DAT_103b860c8 = 0;
  _DAT_103b860d0 = FUN_1007c3a70;
  _DAT_103b860d8 = 0;
  _DAT_103b860e0 = 0x30;
  FUN_10080e1c0(&DAT_103b860e8,"hkpStiffSpringChainData",&DAT_103b85e40,0x60,0,0,0,0,
                &PTR_s_atoms_100db7470,5,0,0,0,0);
  FUN_1007d2e30(local_78,0);
  _DAT_103b86138 = "hkpStiffSpringChainData";
  _DAT_103b86140 = "!hkpStiffSpringChainData";
  _DAT_103b86148 = thunk_FUN_1007d2e30;
  _DAT_103b86150 = FUN_1007c3a90;
  _DAT_103b86158 = local_78[0];
  _DAT_103b86160 = 0x60;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

