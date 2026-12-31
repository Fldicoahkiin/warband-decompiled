// rgl_snprintf(char*, unsigned long, char const*, ...)  macOS 0x1008ee48e

void FUN_1008ee48e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  char *param_9,size_t param_10,char *param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  int iVar1;
  undefined1 local_e8 [24];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_28;
  long local_20;
  
  if (in_AL != '\0') {
    local_b8 = param_1;
    local_a8 = param_2;
    local_98 = param_3;
    local_88 = param_4;
    local_78 = param_5;
    local_68 = param_6;
    local_58 = param_7;
    local_48 = param_8;
  }
  local_28 = local_e8;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30 = &param_15;
  local_34 = 0x30;
  local_38 = 0x18;
  local_d0 = param_12;
  local_c8 = param_13;
  local_c0 = param_14;
  iVar1 = _vsnprintf(param_9,param_10,param_11,&local_38);
  if (iVar1 < 0) {
    param_9[param_10 - 1] = '\0';
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

