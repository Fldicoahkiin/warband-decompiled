// FUN_009dda06  Linux 0x9dda06

undefined8 FUN_009dda06(int *param_1)

{
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(acStack_218,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Group ID: %d",current_opcode,
               *param_1);
  FUN_01029770(acStack_218);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

