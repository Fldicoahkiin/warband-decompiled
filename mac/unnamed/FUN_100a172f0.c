// FUN_100a172f0  macOS 0x100a172f0

void FUN_100a172f0(long param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 0x2020);
  if ((lVar1 != 0) && (*(long **)(lVar1 + 0x128) != *(long **)(lVar1 + 0x120))) {
    lVar1 = **(long **)(lVar1 + 0x120);
    FUN_1008dc508(local_c8);
    cVar3 = FUN_100ab18fe(lVar1 + 8,local_c8);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
    if (cVar3 == '\0') {
      plVar2 = (long *)**(long **)(*(long *)(param_1 + 0x2020) + 0x120);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      uVar4 = FUN_100a1742a(param_1);
      **(undefined8 **)(*(long *)(param_1 + 0x2020) + 0x108) = uVar4;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

