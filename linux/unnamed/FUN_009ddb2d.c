// FUN_009ddb2d  Linux 0x9ddb2d

undefined8 FUN_009ddb2d(int param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 < 0) || (uVar1 = 1, num_mission_templates <= param_1)) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Mission Template ID: %d",
                 current_opcode,param_1);
    FUN_01029770(acStack_218);
    uVar1 = 0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

