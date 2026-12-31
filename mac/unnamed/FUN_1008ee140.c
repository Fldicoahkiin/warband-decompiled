// FUN_1008ee140  macOS 0x1008ee140

long FUN_1008ee140(long param_1)

{
  byte ****ppppbVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  undefined1 local_b0 [8];
  byte ****local_a8 [2];
  byte ***local_98 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
    FUN_1008ee230(local_b0,param_1);
    ppppbVar1 = (byte ****)local_a8;
    if (local_a8[0] != (byte ****)0x0) {
      ppppbVar1 = local_a8[0];
    }
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    bVar4 = *(byte *)ppppbVar1;
    if (bVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
      do {
        ppppbVar1 = (byte ****)((long)ppppbVar1 + 1);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_100b4f2b0 + (ulong)(uVar3 & 0xff ^ (uint)bVar4) * 4);
        *(uint *)(param_1 + 0x18) = uVar3;
        bVar4 = *(byte *)ppppbVar1;
      } while (bVar4 != 0);
      uVar3 = ~uVar3;
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    if (local_a8[0] != local_98) {
      _free(local_a8[0]);
    }
    lVar2 = *(long *)(param_1 + 0x18);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar2;
}

