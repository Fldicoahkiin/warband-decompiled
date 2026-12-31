// FUN_100ab7d34  macOS 0x100ab7d34

void FUN_100ab7d34(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar3 = 0;
  lVar2 = 0;
  if (-1 < param_1) {
    bVar3 = (byte)((ulong)param_1 >> 0x38);
    lVar2 = param_1;
  }
  bVar3 = bVar3 & 0x7f;
  iVar4 = (int)lVar2;
  if (bVar3 == 0x11) {
    *(undefined8 *)(param_2 + (long)iVar4 * 8) = *param_3;
  }
  else if (bVar3 == 2) {
    uVar1 = *param_3;
    FUN_100ab7e0a(&DAT_10145d720,iVar4 + 1);
    *(undefined8 *)(DAT_10145d720 + (long)iVar4 * 8) = uVar1;
  }
  else if (bVar3 == 1) {
    (&DAT_10145d738)[iVar4] = *param_3;
  }
  else {
    FUN_1008ee48e(local_228,0x200,"Illegal lvalue in statement; Opcode = %d",DAT_103886d9c,0);
    FUN_100ab7f2b(local_228);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

