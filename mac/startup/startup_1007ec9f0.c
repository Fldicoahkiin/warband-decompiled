// FUN_1007ec9f0  macOS 0x1007ec9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007ec9f0(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b873d8,"hkpPoweredChainDataConstraintInfo",0,0x60,0,0,0,0,
                &PTR_s_pivotInA_100dba170,6,0,0,0,0);
  _DAT_103b87428 = "hkpPoweredChainDataConstraintInfo";
  _DAT_103b87430 = "!hkpPoweredChainData::ConstraintInfo";
  _DAT_103b87438 = 0;
  _DAT_103b87440 = FUN_1007ec9c0;
  _DAT_103b87448 = 0;
  _DAT_103b87450 = 0x60;
  FUN_10080e1c0(&DAT_103b87458,"hkpPoweredChainData",&DAT_103b85e40,0x70,0,0,0,0,
                &PTR_s_atoms_100dba260,9,&DAT_100b45c9c,0,0,0);
  FUN_1007e3300(local_88,0);
  _DAT_103b874a8 = "hkpPoweredChainData";
  _DAT_103b874b0 = "!hkpPoweredChainData";
  _DAT_103b874b8 = thunk_FUN_1007e3300;
  _DAT_103b874c0 = FUN_1007ec9e0;
  _DAT_103b874c8 = local_88[0];
  _DAT_103b874d0 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

