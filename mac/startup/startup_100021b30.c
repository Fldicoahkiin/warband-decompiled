// FUN_100021b30  macOS 0x100021b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100021b30(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_10388a698,"hkAlignSceneToNodeOptions",&DAT_103b89270,0x20,0,0,0,0,
                &PTR_s_invert_100c14d20,9,0,0,0,2);
  FUN_1000203a0(local_38,0);
  _DAT_10388a6e8 = "hkAlignSceneToNodeOptions";
  _DAT_10388a6f0 = "!hkAlignSceneToNodeOptions";
  _DAT_10388a6f8 = thunk_FUN_1000203a0;
  _DAT_10388a700 = FUN_100021b20;
  _DAT_10388a708 = local_38[0];
  _DAT_10388a710 = 0x20;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

