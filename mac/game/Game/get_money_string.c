// Game::get_money_string(int)  macOS 0x1009c730c

undefined4 * FUN_1009c730c(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 local_2c0 [8];
  undefined1 *local_2b8;
  undefined1 local_2a8 [128];
  undefined1 local_228 [512];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab186c(&DAT_10145d688,"");
  cVar1 = FUN_1008eb6ae(param_2,0x14,param_3,0);
  if (cVar1 == '\0') {
    FUN_100ab16ee(local_2c0,"ui_value_denars");
    lVar2 = FUN_100919c3a(&DAT_1014652a0,local_2c0);
    lVar3 = lVar2 + 8;
    if (*(long *)(lVar2 + 8) != 0) {
      lVar3 = *(long *)(lVar2 + 8);
    }
    FUN_1008ee48e(local_228,0x200,lVar3,param_3);
    if (local_2b8 != local_2a8) {
      _free(local_2b8);
    }
    FUN_100ab186c(&DAT_10145d688,local_228);
  }
  FUN_100ab1754(param_1,0x10145d688);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

