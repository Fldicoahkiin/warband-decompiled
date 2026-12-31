// Game::save_state_of_game(rglIO_Stream&)  macOS 0x10093c69c

undefined8 FUN_10093c69c(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  int local_b4;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x48))(param_2,param_1 + 0x14490);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14498);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x1449c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x144a0);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x144a4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x144a8);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14558);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x144ac);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x144b0);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x144b4);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x144b8);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x14250);
  (**(code **)(*param_2 + 0x58))(param_2,param_1 + 0x14308);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14460);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x141cc);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x141b8);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x141bc);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14464);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x1446c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14470);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14474);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14458);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x1445c);
  FUN_100ab1754(local_c8,param_1 + 0x144c0);
  if (0 < local_b4) {
    lVar1 = 0;
    do {
      if (local_c0[lVar1] == ' ') {
        local_c0[lVar1] = 0x5f;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < local_b4);
  }
  if (local_b4 == 0) {
    (**(code **)(*param_2 + 0x20))(param_2,"-1");
  }
  else {
    (**(code **)(*param_2 + 0x18))(param_2,local_c8);
  }
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197b4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197b8);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197bc);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197c0);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197c4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x197c8);
  (**(code **)(*param_2 + 0x48))(param_2,param_1 + 0x142f0);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x14448);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14454);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14450);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x1444c);
  param_1 = param_1 + 0x1e0;
  uVar2 = 0xffffffffffffffff;
  do {
    (**(code **)(*param_2 + 0x18))(param_2,param_1);
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0x98;
  } while (uVar2 < 8);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

