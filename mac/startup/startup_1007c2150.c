// FUN_1007c2150  macOS 0x1007c2150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007c2150(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85ee8,"hkpBallSocketChainDataConstraintInfo",0,0x30,0,0,0,0,
                &PTR_s_pivotInA_100db7130,3,0,0,0,1);
  _DAT_103b85f38 = "hkpBallSocketChainDataConstraintInfo";
  _DAT_103b85f40 = "!hkpBallSocketChainData::ConstraintInfo";
  _DAT_103b85f48 = 0;
  _DAT_103b85f50 = FUN_1007c2120;
  _DAT_103b85f58 = 0;
  _DAT_103b85f60 = 0x30;
  FUN_10080e1c0(&DAT_103b85f68,"hkpBallSocketChainData",&DAT_103b85e40,0x80,0,0,0,0,
                &PTR_s_atoms_100db71b0,9,&DAT_100b452e8,0,0,2);
  FUN_1007c5680(local_98,0);
  _DAT_103b85fb8 = "hkpBallSocketChainData";
  _DAT_103b85fc0 = "!hkpBallSocketChainData";
  _DAT_103b85fc8 = thunk_FUN_1007c5680;
  _DAT_103b85fd0 = FUN_1007c2140;
  _DAT_103b85fd8 = local_98[0];
  _DAT_103b85fe0 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

