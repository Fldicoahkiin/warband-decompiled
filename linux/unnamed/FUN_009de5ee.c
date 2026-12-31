// FUN_009de5ee  Linux 0x9de5ee

undefined8 FUN_009de5ee(int *param_1)

{
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Scene_prop Instance ID: %d",
               current_opcode,*param_1);
  FUN_01029770(acStack_218);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

