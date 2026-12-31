// FUN_1008982f0  macOS 0x1008982f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008982f0(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fbd0,"hkpTransformShape",&DAT_103b8fd80,0x80,0,0,0,0,
                &PTR_s_childShape_100dcb1f0,4,0,0,0,0);
  FUN_100881290(local_98,0);
  _DAT_103b8fc20 = "hkpTransformShape";
  _DAT_103b8fc28 = "!hkpTransformShape";
  _DAT_103b8fc30 = thunk_FUN_100881290;
  _DAT_103b8fc38 = FUN_1008982e0;
  _DAT_103b8fc40 = local_98[0];
  _DAT_103b8fc48 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

