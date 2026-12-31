// FUN_1007c3960  macOS 0x1007c3960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007c3960(void)

{
  undefined *puVar1;
  undefined1 local_1d8 [448];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85fe8,"hkpCachingShapePhantom",&DAT_103b87268,0x1c0,0,0,0,0,
                &PTR_s_collisionDetails_100db73a0,2,0,0,0,0);
  FUN_1007b4d70(local_1d8,0);
  _DAT_103b86038 = "hkpCachingShapePhantom";
  _DAT_103b86040 = "!hkpCachingShapePhantom";
  _DAT_103b86048 = FUN_1007c38d0;
  _DAT_103b86050 = FUN_1007c3950;
  _DAT_103b86058 = &PTR_FUN_100db9d70;
  _DAT_103b86060 = 0x1c0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

