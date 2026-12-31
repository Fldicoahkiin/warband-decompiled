// rgl_post_warning_line(char const*, ...)  Linux 0xe68350

/* rgl_post_warning_line(char const*, ...) */

void rgl_post_warning_line(char *param_1,...)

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
  int local_394 [3];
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
  local_388 = &uStack0000000000000008;
  local_380 = local_c8;
  local_394[1] = 8;
  local_394[2] = 0x30;
  local_c0 = in_RSI;
  local_b8 = in_RDX;
  local_b0 = in_RCX;
  local_a8 = in_R8;
  local_a0 = in_R9;
  __vsnprintf_chk(local_2d8,0x200,1,0x200,param_1,local_394 + 1);
  iVar1 = rgl_get_thread_id();
  if (iVar1 != directx_thread_id) {
    rglString::rglString(local_378,"\nrgl_post_warning_line:");
                    /* try { // try from 00e6844e to 00e68452 has its CatchHandler @ 00e685bb */
    rglString::append((rglString *)&DAT_0449efd0,local_378);
    rglString::~rglString(local_378);
    rglString::rglString(local_378," ");
                    /* try { // try from 00e68476 to 00e6847a has its CatchHandler @ 00e685b9 */
    rglString::append((rglString *)&DAT_0449efd0,local_378);
    rglString::~rglString(local_378);
    __s = DAT_0449f068;
    if (DAT_0449efc4 != '\0') {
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
    }
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,local_2d8);
    if (rgl_dont_supress_initial_warnings != 0) {
      local_394[0] = -0x10000;
      rglString::rglString(local_378,local_2d8);
                    /* try { // try from 00e68574 to 00e68578 has its CatchHandler @ 00e685a4 */
      post_message_to_screen(local_378,local_394);
      rglString::~rglString(local_378);
    }
  }
  if (local_d0 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

