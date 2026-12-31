// FUN_100ae454c  macOS 0x100ae454c

ulong FUN_100ae454c(uint param_1)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((DAT_101464ca8 == 0) || (0xf9 < param_1)) ||
     (uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1),
     (&DAT_101846f28)[(long)(int)param_1 * 0x40f2] != 2)) {
    uVar1 = 0;
    FUN_1008ee48e(local_228,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Player ID: %d",DAT_103886d9c
                 );
    FUN_100ab7f2b(local_228);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

