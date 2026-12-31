// FUN_1008c74c0  macOS 0x1008c74c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c74c0(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b92150,"hkpConvexVerticesShape",&DAT_103b927b8,0x70,0,0,0,0,
                &PTR_s_aabbHalfExtents_100dce890,7,&DAT_100b4b098,0,0,6);
  FUN_10087f890(local_88,0);
  _DAT_103b921a0 = "hkpConvexVerticesShape";
  _DAT_103b921a8 = "!hkpConvexVerticesShape";
  _DAT_103b921b0 = thunk_FUN_10087f890;
  _DAT_103b921b8 = FUN_1008c74b0;
  _DAT_103b921c0 = local_88[0];
  _DAT_103b921c8 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

