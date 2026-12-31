// FUN_100ae5207  macOS 0x100ae5207

ulong FUN_100ae5207(int param_1)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if (-1 < param_1) {
    uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
    if ((ulong)(long)param_1 < (ulong)((DAT_101846c78 - DAT_101846c70 >> 3) * 0x7d6343eb1a1f58d1))
    goto LAB_100ae5282;
  }
  uVar1 = 0;
  FUN_1008ee48e(local_228,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Tableau ID: %d",DAT_103886d9c)
  ;
  FUN_100ab7f2b(local_228);
LAB_100ae5282:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

