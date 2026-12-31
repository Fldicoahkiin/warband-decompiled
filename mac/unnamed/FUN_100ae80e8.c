// FUN_100ae80e8  macOS 0x100ae80e8

void FUN_100ae80e8(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  char local_2db [3];
  undefined1 local_2d8 [512];
  undefined1 local_d8 [16];
  undefined1 auStack_c8 [24];
  undefined1 local_b0 [40];
  undefined1 local_88 [40];
  undefined1 local_60 [40];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar2 = local_d8;
  lVar1 = 0;
  do {
    uVar4 = *(ulong *)(param_2 + lVar1 * 8);
    lVar3 = 0x10;
    do {
      _sprintf(local_2db,"%x",(uint)uVar4 & 0xf);
      puVar2[lVar3 + -1] = local_2db[0];
      uVar4 = uVar4 >> 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    auStack_c8[lVar1 * 0x28] = 0;
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 0x28;
  } while (lVar1 != 4);
  FUN_1008ee48e(local_2d8,0x200,"%s%s%s%s",local_d8,local_b0,local_88,local_60);
  FUN_100ab16ee(param_1,local_2d8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

