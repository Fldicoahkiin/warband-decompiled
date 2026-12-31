// FUN_100ae4c5e  macOS 0x100ae4c5e

ulong FUN_100ae4c5e(int param_1)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_1 < 0) ||
     (uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1),
     (int)((ulong)(DAT_101845750 - DAT_101845748) >> 3) <= param_1)) {
    if (DAT_101465228 == 0 && DAT_101465224 == 0) {
      uVar1 = 0;
      FUN_1008ee48e(local_228,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Track ID: %d",
                    DAT_103886d9c);
      FUN_100ab7f2b(local_228);
    }
    else {
      uVar1 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

