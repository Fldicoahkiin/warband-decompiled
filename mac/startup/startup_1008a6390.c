// FUN_1008a6390  macOS 0x1008a6390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008a6390(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fe80,"hkpConvexTranslateShape",&DAT_103b92808,0x50,0,0,0,0,
                &PTR_s_translation_100dcbd00,1,0,0,0,0);
  FUN_1008c9060(local_68,0);
  _DAT_103b8fed0 = "hkpConvexTranslateShape";
  _DAT_103b8fed8 = "!hkpConvexTranslateShape";
  _DAT_103b8fee0 = thunk_FUN_1008c9060;
  _DAT_103b8fee8 = FUN_1008a6380;
  _DAT_103b8fef0 = local_68[0];
  _DAT_103b8fef8 = 0x50;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

