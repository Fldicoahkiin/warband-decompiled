// hkOstream::printf(char const*, ...)  Linux 0x10fbcc0

/* hkOstream::printf(char const*, ...) */

void hkOstream::printf(char *param_1,...)

{
  long *plVar1;
  code *pcVar2;
  char in_AL;
  ulong uVar3;
  undefined8 in_RCX;
  undefined8 in_RDX;
  char *in_RSI;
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
  undefined4 local_2810;
  undefined4 local_280c;
  undefined1 *local_2808;
  undefined1 *local_2800;
  char local_27f8 [10024];
  long local_d0;
  undefined1 local_c8 [16];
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
  local_2808 = &uStack0000000000000008;
  local_2810 = 0x10;
  local_2800 = local_c8;
  local_280c = 0x30;
  local_b8 = in_RDX;
  local_b0 = in_RCX;
  local_a8 = in_R8;
  local_a0 = in_R9;
  hkString::vsnprintf(local_27f8,0x2728,in_RSI,(__va_list_tag *)&local_2810);
  plVar1 = *(long **)(param_1 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar3 = hkString::strLen(local_27f8);
  (*pcVar2)(plVar1,local_27f8,uVar3 & 0xffffffff);
  if (local_d0 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

