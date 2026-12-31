// FUN_01029b40  Linux 0x1029b40

bool FUN_01029b40(uint param_1)

{
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 >= 0x80) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Register ID: %d",
                 current_opcode,param_1);
    FUN_01029770(acStack_218);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1 < 0x80;
}

