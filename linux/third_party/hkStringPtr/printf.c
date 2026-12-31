// hkStringPtr::printf(char const*, ...)  Linux 0x1102df0

/* hkStringPtr::printf(char const*, ...) */

void hkStringPtr::printf(char *param_1,...)

{
  char in_AL;
  int iVar1;
  uint uVar2;
  undefined8 in_RCX;
  undefined8 in_RDX;
  uint uVar3;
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
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  uint local_1dc;
  char local_1d8 [264];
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
  local_1e8 = local_1d8;
  local_1e0 = 0;
  local_1dc = 0x800000ff;
  local_b8 = in_RDX;
  local_b0 = in_RCX;
  local_a8 = in_R8;
  local_a0 = in_R9;
LAB_01102ea0:
  do {
    local_1f8 = &uStack0000000000000008;
    uVar3 = local_1dc & 0x3fffffff;
    local_200 = 0x10;
    local_1f0 = local_c8;
    local_1fc = 0x30;
    iVar1 = hkString::vsnprintf(local_1e8,uVar3,in_RSI,(__va_list_tag *)&local_200);
    if ((iVar1 < (int)uVar3) && (-1 < iVar1)) {
      operator=((hkStringPtr *)param_1,local_1e8);
      operator=((hkStringPtr *)param_1,local_1e8);
      local_1e0 = 0;
      if (-1 < (int)local_1dc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_1e8,local_1dc & 0x3fffffff);
      }
      if (local_d0 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (iVar1 < 0) goto LAB_01102f30;
    uVar2 = iVar1 + 1;
  } while ((int)uVar2 <= (int)(local_1dc & 0x3fffffff));
  uVar3 = (local_1dc & 0x3fffffff) * 2;
  if ((int)uVar3 <= (int)uVar2) {
    uVar3 = uVar2;
  }
  goto LAB_01102f08;
LAB_01102f30:
  uVar3 = (local_1dc & 0x3fffffff) * 2;
  if ((local_1dc & 0x3fffffff) < uVar3) {
LAB_01102f08:
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1e8,uVar3,1);
  }
  goto LAB_01102ea0;
}

