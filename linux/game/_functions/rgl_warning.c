// rgl_warning(char const*, ...)  Linux 0xe68100

/* rgl_warning(char const*, ...) */

void rgl_warning(char *param_1,...)

{
  bool bVar1;
  FILE *__s;
  char in_AL;
  long lVar2;
  undefined8 in_RCX;
  undefined8 in_RDX;
  int iVar3;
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
  undefined4 local_390;
  undefined4 local_38c;
  undefined1 *local_388;
  undefined1 *local_380;
  rglString local_378 [160];
  char local_2d8 [520];
  long local_d0;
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
  
  bVar1 = (bool)DAT_020b0e28;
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
  local_d0 = *(long *)(in_FS_OFFSET + 0x28);
  local_c0 = in_RSI;
  local_b8 = in_RDX;
  local_b0 = in_RCX;
  local_a8 = in_R8;
  local_a0 = in_R9;
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true);
  local_388 = &uStack0000000000000008;
  local_380 = local_c8;
  local_390 = 8;
  local_38c = 0x30;
  __vsnprintf_chk(local_2d8,0x200,1,0x200,param_1,&local_390);
  __printf_chk(1,"Error: %s\n",local_2d8);
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,bVar1);
  rglString::rglString(local_378,"\nrgl_warning: ");
                    /* try { // try from 00e68230 to 00e68234 has its CatchHandler @ 00e68341 */
  rglString::append((rglString *)&DAT_0449efd0,local_378);
  rglString::~rglString(local_378);
  rglString::rglString(local_378," ");
                    /* try { // try from 00e68258 to 00e6825c has its CatchHandler @ 00e6832c */
  rglString::append((rglString *)&DAT_0449efd0,local_378);
  rglString::~rglString(local_378);
  __s = DAT_0449f068;
  if (DAT_0449efc4 != '\0') {
    if (DAT_0449f072 == '\0') {
      if (DAT_0449f071 != '\0') {
        if (DAT_0449efc8 < DAT_0449efe4) {
          iVar3 = DAT_0449efe4 - DAT_0449efc8;
          lVar2 = rglString::char_p((rglString *)&DAT_0449efd0);
          fwrite((void *)(lVar2 + DAT_0449efc8),1,(long)iVar3,__s);
          DAT_0449efc8 = DAT_0449efe4;
          fflush(DAT_0449f068);
        }
      }
    }
    else {
      rglString::clear((rglString *)&DAT_0449efd0);
    }
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,local_2d8);
  if (local_d0 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

