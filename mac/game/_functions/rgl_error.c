// rgl_error(char const*, ...)  macOS 0x100a66ea3

void FUN_100a66ea3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  pthread_t p_Var1;
  char local_2e8 [512];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  
  if (in_AL != '\0') {
    local_98 = param_1;
    local_88 = param_2;
    local_78 = param_3;
    local_68 = param_4;
    local_58 = param_5;
    local_48 = param_6;
    local_38 = param_7;
    local_28 = param_8;
  }
  local_d8 = local_c8;
  local_e0 = &param_15;
  local_e4 = 0x30;
  local_e8 = 8;
  local_c0 = param_10;
  local_b8 = param_11;
  local_b0 = param_12;
  local_a8 = param_13;
  local_a0 = param_14;
  _vsnprintf(local_2e8,0x200,param_9,&local_e8);
  FUN_1008e045c(&DAT_10145cd20,"ERROR:");
  FUN_1008e045c(&DAT_10145cd20,local_2e8);
  FUN_10096d2ee(&DAT_10145cd20);
  p_Var1 = _pthread_self();
  if (p_Var1 == DAT_1038398d0) {
    DAT_10383ada8 = 1;
    _SDL_ShowCursor(1);
    _SDL_SetRelativeMouseMode(0);
  }
  _printf("Error: %s\n",local_2e8);
  _printf("Error: %s",local_2e8);
  _fflush(*(FILE **)PTR____stdoutp_100c107a0);
                    /* WARNING: Subroutine does not return */
  _exit(-1);
}

