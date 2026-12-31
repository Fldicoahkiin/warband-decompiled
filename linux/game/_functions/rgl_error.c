// rgl_error(char const*, ...)  Linux 0xe67f20

/* rgl_error(char const*, ...) */

void rgl_error(char *param_1,...)

{
  FILE *__s;
  char in_AL;
  int iVar1;
  long lVar2;
  undefined8 in_RCX;
  undefined8 in_RDX;
  undefined8 in_RSI;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined1 uStack0000000000000008;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 *local_2e8;
  undefined1 *local_2e0;
  char local_2d8 [520];
  undefined8 local_d0;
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
    local_98 = in_XMM0_Qa;
    local_88 = in_XMM1_Qa;
    local_78 = in_XMM2_Qa;
    local_68 = in_XMM3_Qa;
    local_58 = in_XMM4_Qa;
    local_48 = in_XMM5_Qa;
    local_38 = in_XMM6_Qa;
    local_28 = in_XMM7_Qa;
  }
  local_d0 = *(undefined8 *)(in_FS_OFFSET + 0x28);
  local_2e8 = &uStack0000000000000008;
  local_2e0 = local_c8;
  local_2f0 = 8;
  local_2ec = 0x30;
  local_c0 = in_RSI;
  local_b8 = in_RDX;
  local_b0 = in_RCX;
  local_a8 = in_R8;
  local_a0 = in_R9;
  __vsnprintf_chk(local_2d8,0x200,1,0x200,param_1,&local_2f0);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"ERROR:");
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,local_2d8);
  __s = DAT_0449f068;
  if (DAT_0449f072 == '\0') {
    if (DAT_0449f071 != '\0') {
      if (DAT_0449efc8 < DAT_0449efe4) {
        iVar1 = DAT_0449efe4 - DAT_0449efc8;
        lVar2 = rglString::char_p((rglString *)&DAT_0449efd0);
        fwrite((void *)(lVar2 + DAT_0449efc8),1,(long)iVar1,__s);
        DAT_0449efc8 = DAT_0449efe4;
        fflush(DAT_0449f068);
      }
    }
  }
  else {
    rglString::clear((rglString *)&DAT_0449efd0);
  }
  iVar1 = rgl_get_thread_id();
  if (iVar1 == main_thread_id) {
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true);
  }
  __printf_chk(1,"Error: %s\n",local_2d8);
  __printf_chk(1,"Error: %s",local_2d8);
  fflush(stdout);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

