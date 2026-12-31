// FUN_100ae4208  macOS 0x100ae4208

ulong FUN_100ae4208(undefined4 *param_1)

{
  int iVar1;
  undefined8 unaff_R14;
  ulong uVar2;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = FUN_10090e124(DAT_1018450c0 + 0x870,*param_1);
  uVar2 = CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
  if (iVar1 == 0) {
    uVar2 = 0;
    FUN_1008ee48e(local_228,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Party ID: %d",DAT_103886d9c,
                  *param_1);
    FUN_100ab7f2b(local_228);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}

