// FUN_009dd926  Linux 0x9dd926

undefined8 FUN_009dd926(uint param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((basic_game._32304_4_ == 0) || (uVar1 = 1, 1 < param_1)) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Team ID: %d",current_opcode
                 ,param_1);
    FUN_01029770(acStack_218);
    uVar1 = 0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

