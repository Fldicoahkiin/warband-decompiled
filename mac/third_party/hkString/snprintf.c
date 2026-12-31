// hkString::snprintf(char*, int, char const*, ...)  macOS 0x10080c250

void FUN_10080c250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  char *param_9,int param_10,char *param_11,undefined8 param_12,undefined8 param_13,
                  undefined8 param_14,undefined1 param_15)

{
  undefined *puVar1;
  char in_AL;
  undefined1 local_d8 [24];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 *local_18;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = local_d8;
  if (in_AL != '\0') {
    local_a8 = param_1;
    local_98 = param_2;
    local_88 = param_3;
    local_78 = param_4;
    local_68 = param_5;
    local_58 = param_6;
    local_48 = param_7;
    local_38 = param_8;
  }
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_20 = &param_15;
  local_24 = 0x30;
  local_28 = 0x18;
  local_c0 = param_12;
  local_b8 = param_13;
  local_b0 = param_14;
  _vsnprintf(param_9,(long)param_10,param_11,&local_28);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

