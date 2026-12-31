// FUN_100ae6e1c  macOS 0x100ae6e1c

ulong FUN_100ae6e1c(int param_1)

{
  undefined8 unaff_R14;
  ulong uVar1;
  undefined1 local_228 [512];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_1 < 0) || (uVar1 = CONCAT71((int7)((ulong)unaff_R14 >> 8),1), DAT_102826210 <= param_1)
     ) {
    uVar1 = 0;
    FUN_1008ee48e(local_228,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Animation ID: %d",
                  DAT_103886d9c,param_1);
    FUN_100ab7f2b(local_228);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

