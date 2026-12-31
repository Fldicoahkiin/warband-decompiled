// FUN_01029c20  Linux 0x1029c20

undefined8 FUN_01029c20(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 < *(uint *)(cur_game + 0x14160)) {
    iVar1 = FUN_010293a0(cur_game + 0x870,param_1);
    if (iVar1 != 0) {
      uVar2 = 1;
      goto LAB_01029c74;
    }
  }
  rgl_snprintf(acStack_218,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Party ID: %d",current_opcode,
               param_1);
  FUN_01029770(acStack_218);
  uVar2 = 0;
LAB_01029c74:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

