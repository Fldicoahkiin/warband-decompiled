// append_module_dir_path(rglString&)  macOS 0x100926709

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100926709(undefined8 param_1)

{
  undefined1 local_158 [8];
  undefined1 *local_150;
  undefined1 local_140 [128];
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1038396f0 == '\x01') {
    FUN_100ab1754(local_158,&DAT_103839528);
    FUN_1008effd4(local_c0,local_158);
    FUN_100ab1816(param_1,local_c0);
    if (local_b8 != local_a8) {
      _free(local_b8);
    }
    if (local_150 != local_140) {
      _free(local_150);
    }
  }
  else {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab186c(param_1,&DAT_10145cb20);
    FUN_100ab16ee(local_c0,"Modules/");
    FUN_100ab192e(param_1,local_c0);
    if (local_b8 != local_a8) {
      _free(local_b8);
    }
    FUN_100ab192e(param_1,&DAT_103839528);
  }
  FUN_100ab16ee(local_c0,"/");
  FUN_100ab192e(param_1,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

