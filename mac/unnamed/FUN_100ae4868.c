// FUN_100ae4868  macOS 0x100ae4868

ulong FUN_100ae4868(uint param_1)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((DAT_1018450c8 == 0) || ((int)param_1 < 0)) ||
      (*(int *)(DAT_1018450c8 + 0xd994) <= (int)param_1)) ||
     (uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1),
     *(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(param_1 >> 4) * 8) + 8 +
             (ulong)(param_1 & 0xf) * 0x2b8) == 0)) {
    uVar1 = 0;
    FUN_1008ee48e(local_228,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Scene_prop Instance ID: %d",
                  DAT_103886d9c);
    FUN_100ab7f2b(local_228);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

