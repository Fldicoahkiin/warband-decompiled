// FUN_009ddf1b  Linux 0x9ddf1b

undefined8 FUN_009ddf1b(int param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < param_1) {
    uVar1 = 1;
    if (param_1 < *(int *)(cur_game + 0x14220)) goto LAB_009ddf71;
  }
  rgl_snprintf(acStack_218,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Quest ID: %d",current_opcode,
               param_1);
  FUN_01029770(acStack_218);
  uVar1 = 0;
LAB_009ddf71:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

