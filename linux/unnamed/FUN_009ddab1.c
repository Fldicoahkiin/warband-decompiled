// FUN_009ddab1  Linux 0x9ddab1

undefined1 FUN_009ddab1(int param_1)

{
  undefined1 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((param_1 < 0) || (uVar1 = 1, game_sounds <= param_1)) && (uVar1 = 0, rgl_config._232_4_ == 0)
     ) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Sound ID: %d",
                 current_opcode,param_1);
    FUN_01029770(acStack_218);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

