// FUN_1008a5a20  macOS 0x1008a5a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008a5a20(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8fe00,"hkpBvShape",&DAT_103b8fd80,0x30,0,0,0,0,
                &PTR_s_boundingVolumeShape_100dcbb60,2,0,0,0,0);
  FUN_100890f00(local_48,0);
  _DAT_103b8fe50 = "hkpBvShape";
  _DAT_103b8fe58 = "!hkpBvShape";
  _DAT_103b8fe60 = thunk_FUN_100890f00;
  _DAT_103b8fe68 = FUN_1008a5a10;
  _DAT_103b8fe70 = local_48[0];
  _DAT_103b8fe78 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

