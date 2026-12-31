// FUN_009de42f  Linux 0x9de42f

undefined1 FUN_009de42f(int param_1)

{
  undefined1 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < param_1) {
    uVar1 = 1;
    if (param_1 < (int)((long)(rgl_sound_manager._64_8_ - rgl_sound_manager._56_8_) >> 3))
    goto LAB_009de49f;
  }
  uVar1 = 0;
  if ((rgl_config._228_4_ == 0) && (rgl_config._232_4_ == 0)) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Track ID: %d",
                 current_opcode,param_1);
    FUN_01029770(acStack_218);
  }
LAB_009de49f:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

