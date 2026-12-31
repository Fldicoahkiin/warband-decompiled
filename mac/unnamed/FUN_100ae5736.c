// FUN_100ae5736  macOS 0x100ae5736

ulong FUN_100ae5736(uint param_1)

{
  long lVar1;
  undefined8 unaff_RBX;
  undefined7 uVar3;
  ulong uVar2;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar3 = (undefined7)((ulong)unaff_RBX >> 8);
  if (DAT_101464ca8 == 0) {
    uVar2 = CONCAT71(uVar3,1);
    if (param_1 < 8) goto LAB_100ae57d6;
  }
  else if (param_1 < 0xfb) {
    lVar1 = (long)*(int *)(DAT_1018450c8 + 0xa6e8 + (long)(int)param_1 * 0x20);
    uVar2 = CONCAT71(uVar3,1);
    if ((lVar1 == 0xfa) || ((&DAT_101846f28)[lVar1 * 0x40f2] == 2)) goto LAB_100ae57d6;
  }
  uVar2 = 0;
  FUN_1008ee48e(local_228,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Group ID: %d",DAT_103886d9c);
  FUN_100ab7f2b(local_228);
LAB_100ae57d6:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}

