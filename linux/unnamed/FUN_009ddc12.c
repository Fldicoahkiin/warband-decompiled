// FUN_009ddc12  Linux 0x9ddc12

undefined8 FUN_009ddc12(int param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 < 0) || (uVar1 = 1, DAT_0215a648 <= param_1)) {
    rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid particle_system ID: %d",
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

