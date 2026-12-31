// FUN_009de162  Linux 0x9de162

undefined8 FUN_009de162(uint *param_1,int param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 3) {
    if ((-1 < (int)*param_1) && (uVar1 = 1, (int)*param_1 < DAT_040f3eb0)) goto LAB_009de1f9;
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid String ID: %d";
  }
  else if (param_2 == 0x16) {
    if ((-1 < (int)*param_1) && (uVar1 = 1, (int)*param_1 < DAT_040f3eb4)) goto LAB_009de1f9;
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid Quick String ID: %d";
  }
  else {
    uVar1 = 1;
    if ((param_2 != 0) || (*param_1 < 0x80)) goto LAB_009de1f9;
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid String Register ID: %d";
  }
  rgl_snprintf(acStack_218,0x200,pcVar2,(ulong)current_opcode);
  FUN_01029770(acStack_218);
  uVar1 = 0;
LAB_009de1f9:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

