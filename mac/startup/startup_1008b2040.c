// FUN_1008b2040  macOS 0x1008b2040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008b2040(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b90308,"hkpConvexPieceMeshShape",&DAT_103b90a28,0x40,0,0,0,0,
                &PTR_s_convexPieceStream_100dcce40,3,0,0,0,0);
  FUN_10089f450(local_58,0);
  _DAT_103b90358 = "hkpConvexPieceMeshShape";
  _DAT_103b90360 = "!hkpConvexPieceMeshShape";
  _DAT_103b90368 = thunk_FUN_10089f450;
  _DAT_103b90370 = FUN_1008b2030;
  _DAT_103b90378 = local_58[0];
  _DAT_103b90380 = 0x40;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

