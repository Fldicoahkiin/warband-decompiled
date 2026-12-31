// FUN_10086f750  macOS 0x10086f750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10086f750(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8ec70,"hkpConvexListShape",&DAT_103b927b8,0x70,0,1,0,0,
                &PTR_s_minDistanceToUseConvexHullForGet_100dc8dc0,5,&DAT_100b49250,0,0,0);
  FUN_1008b3320(local_88,0);
  _DAT_103b8ecc0 = "hkpConvexListShape";
  _DAT_103b8ecc8 = "!hkpConvexListShape";
  _DAT_103b8ecd0 = thunk_FUN_1008b3320;
  _DAT_103b8ecd8 = FUN_10086f740;
  _DAT_103b8ece0 = local_88[0];
  _DAT_103b8ece8 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

