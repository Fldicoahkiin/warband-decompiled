// rgl_post_warning_line(char const*, ...)  macOS 0x100a670f3

void FUN_100a670f3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  pthread_t p_Var1;
  char in_AL;
  pthread_t p_Var2;
  long *plVar3;
  undefined1 local_388 [8];
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_348;
  undefined8 local_338;
  undefined8 local_328;
  undefined8 local_318;
  undefined8 local_308;
  undefined8 local_2f8;
  undefined8 local_2e8;
  undefined4 local_2d4;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  char local_238 [512];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_28;
  long local_18;
  
  if (in_AL != '\0') {
    local_358 = param_1;
    local_348 = param_2;
    local_338 = param_3;
    local_328 = param_4;
    local_318 = param_5;
    local_308 = param_6;
    local_2f8 = param_7;
    local_2e8 = param_8;
  }
  local_28 = local_388;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30 = &param_15;
  local_34 = 0x30;
  local_38 = 8;
  local_380 = param_10;
  local_378 = param_11;
  local_370 = param_12;
  local_368 = param_13;
  local_360 = param_14;
  _vsnprintf(local_238,0x200,param_9,&local_38);
  p_Var1 = DAT_1038398c8;
  p_Var2 = _pthread_self();
  if (p_Var1 != p_Var2) {
    plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"\nrgl_post_warning_line:");
    (**(code **)(*plVar3 + 0x20))(plVar3,local_238);
    if (DAT_102822d70 != 0) {
      FUN_100ab16ee(local_2d0,local_238);
      local_2d4 = 0xffff0000;
      FUN_100a1fcde(local_2d0,&local_2d4,0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

