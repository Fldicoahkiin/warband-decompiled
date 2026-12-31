// FUN_1008bf650  macOS 0x1008bf650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008bf650(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b90af8,"hkpConvexTransformShape",&DAT_103b92808,0x80,0,0,0,0,
                &PTR_s_transform_100dcdd70,2,0,0,0,2);
  FUN_10087b5a0(local_98,0);
  _DAT_103b90b48 = "hkpConvexTransformShape";
  _DAT_103b90b50 = "!hkpConvexTransformShape";
  _DAT_103b90b58 = thunk_FUN_10087b5a0;
  _DAT_103b90b60 = FUN_1008bf640;
  _DAT_103b90b68 = local_98[0];
  _DAT_103b90b70 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

