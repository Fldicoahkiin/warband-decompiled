// rgl_warning(char const*, ...)  macOS 0x100a66fbe

void FUN_100a66fbe(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  byte bVar1;
  char in_AL;
  long *plVar2;
  undefined1 local_2f8 [8];
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2b8;
  undefined8 local_2a8;
  undefined8 local_298;
  undefined8 local_288;
  undefined8 local_278;
  undefined8 local_268;
  undefined8 local_258;
  char local_248 [512];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined1 *local_38;
  long local_28;
  
  bVar1 = DAT_10383ada8;
  if (in_AL != '\0') {
    local_2c8 = param_1;
    local_2b8 = param_2;
    local_2a8 = param_3;
    local_298 = param_4;
    local_288 = param_5;
    local_278 = param_6;
    local_268 = param_7;
    local_258 = param_8;
  }
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_10383ada8 = 1;
  local_2f0 = param_10;
  local_2e8 = param_11;
  local_2e0 = param_12;
  local_2d8 = param_13;
  local_2d0 = param_14;
  _SDL_ShowCursor(1);
  _SDL_SetRelativeMouseMode(0);
  local_40 = &param_15;
  local_44 = 0x30;
  local_48 = 8;
  local_38 = local_2f8;
  _vsnprintf(local_248,0x200,param_9,&local_48);
  _printf("Error: %s\n",local_248);
  DAT_10383ada8 = bVar1;
  _SDL_ShowCursor(bVar1);
  _SDL_SetRelativeMouseMode(bVar1 ^ 1);
  plVar2 = (long *)FUN_1008e045c(&DAT_10145cd20,"\nrgl_warning: ");
  (**(code **)(*plVar2 + 0x20))(plVar2,local_248);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

