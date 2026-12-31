// FUN_100ae5172  macOS 0x100ae5172

ulong FUN_100ae5172(int param_1)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_1018450d0 != (long *)0x0) && (-1 < param_1)) {
    uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
    if ((ulong)(long)param_1 < (ulong)(DAT_1018450d0[1] - *DAT_1018450d0 >> 3)) goto LAB_100ae51e4;
  }
  uVar1 = 0;
  FUN_1008ee48e(local_228,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Overlay ID: %d",DAT_103886d9c);
  FUN_100ab7f2b(local_228);
LAB_100ae51e4:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1 & 0xffffffff;
}

