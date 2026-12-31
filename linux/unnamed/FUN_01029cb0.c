// FUN_01029cb0  Linux 0x1029cb0

void FUN_01029cb0(void)

{
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(acStack_218,0x200,"Illegal lvalue in statement; Opcode = %d",current_opcode);
  FUN_01029770(acStack_218);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

