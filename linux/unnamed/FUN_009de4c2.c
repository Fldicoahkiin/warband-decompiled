// FUN_009de4c2  Linux 0x9de4c2

undefined8 FUN_009de4c2(int param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  char acStack_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < param_1) {
    uVar1 = (DAT_040f3ee8 - tableau_manager >> 3) * 0x7d6343eb1a1f58d1;
    if ((ulong)(long)param_1 < uVar1) {
      uVar2 = CONCAT71((int7)(uVar1 >> 8),1);
      goto LAB_009de50d;
    }
  }
  rgl_snprintf(acStack_218,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Tableau ID: %d",
               current_opcode,param_1);
  FUN_01029770(acStack_218);
  uVar2 = 0;
LAB_009de50d:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

