// FUN_100ae3ff6  macOS 0x100ae3ff6

ulong FUN_100ae3ff6(uint param_1,int param_2)

{
  char *pcVar1;
  undefined8 unaff_R14;
  ulong uVar2;
  undefined1 local_228 [512];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
  if (param_2 == 0) {
    if (param_1 < 0x80) goto LAB_100ae4096;
    pcVar1 = "SCRIPT ERROR ON OPCODE %d: Invalid String Register ID: %d";
  }
  else if (param_2 == 0x16) {
    if ((-1 < (int)param_1) && ((int)param_1 < DAT_101846cd4)) goto LAB_100ae4096;
    pcVar1 = "SCRIPT ERROR ON OPCODE %d: Invalid Quick String ID: %d";
  }
  else {
    if ((param_2 != 3) || ((-1 < (int)param_1 && ((int)param_1 < DAT_101846cd0))))
    goto LAB_100ae4096;
    pcVar1 = "SCRIPT ERROR ON OPCODE %d: Invalid String ID: %d";
  }
  uVar2 = 0;
  FUN_1008ee48e(local_228,0x200,pcVar1,DAT_103886d9c,param_1);
  FUN_100ab7f2b(local_228);
LAB_100ae4096:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}

