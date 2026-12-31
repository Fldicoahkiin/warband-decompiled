// FUN_100947740  macOS 0x100947740

void FUN_100947740(undefined8 param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 local_68 [48];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_2 + 0x2c) == 0) {
    iVar2 = *(int *)(param_2 + 0x9274);
    if (0 < iVar2) {
      _memcpy(local_68,(void *)(param_2 + 0x924c),(ulong)(iVar2 - 1) * 4 + 4);
    }
    uVar4 = FUN_100946a12(*(undefined4 *)(param_2 + 0x2d0),0,*(undefined4 *)(param_2 + 0x9248),iVar2
                          ,local_68,1,param_2 + 0x9f4);
    *(undefined8 *)(param_2 + 0x9a4) = uVar4;
    uVar5 = 0;
    do {
      uVar1 = uVar5 + 1;
      uVar4 = FUN_100946a12(*(undefined4 *)(param_2 + 0x2d0),uVar1 & 0xffffffff,
                            *(undefined4 *)(param_2 + 0x9248),*(undefined4 *)(param_2 + 0x9274),
                            local_68,1,param_2 + 0x9f5 + uVar5);
      *(undefined8 *)(param_2 + 0x9ac + uVar5 * 8) = uVar4;
      uVar5 = uVar1;
    } while (uVar1 != 9);
  }
  else {
    lVar3 = 0;
    do {
      *(undefined4 *)(param_2 + 0x9a4 + lVar3 * 8) = 0xffffffff;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

