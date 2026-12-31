// FUN_1008419f0  macOS 0x1008419f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008419f0(void)

{
  undefined *puVar1;
  undefined1 local_d8 [192];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8e5e0,"hkpRackAndPinionConstraintDataAtoms",0,0xa0,0,0,0,0,
                &PTR_s_transforms_100dc7610,2,0,0,0,0);
  _DAT_103b8e630 = "hkpRackAndPinionConstraintDataAtoms";
  _DAT_103b8e638 = "!hkpRackAndPinionConstraintData::Atoms";
  _DAT_103b8e640 = FUN_1008419a0;
  _DAT_103b8e648 = FUN_1008419b0;
  _DAT_103b8e650 = 0;
  _DAT_103b8e658 = 0xa0;
  FUN_10080e1c0(&DAT_103b8e660,"hkpRackAndPinionConstraintData",&DAT_103b8ce48,0xc0,0,0,
                &PTR_s_Type_100dc76b0,1,&PTR_s_atoms_100dc7660,1,0,0,0,0);
  FUN_1008351c0(local_d8,0);
  _DAT_103b8e6b0 = "hkpRackAndPinionConstraintData";
  _DAT_103b8e6b8 = "!hkpRackAndPinionConstraintData";
  _DAT_103b8e6c0 = FUN_1008419c0;
  _DAT_103b8e6c8 = FUN_1008419e0;
  _DAT_103b8e6d0 = &PTR_FUN_100dc4170;
  _DAT_103b8e6d8 = 0xc0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

