// hkStringBuf::appendPrintf(char const*, ...)  Linux 0x1100dc0

/* hkStringBuf::appendPrintf(char const*, ...) */

void hkStringBuf::appendPrintf(char *param_1,...)

{
  char in_AL;
  int iVar1;
  undefined8 in_RCX;
  int iVar2;
  undefined8 in_RDX;
  uint uVar3;
  int iVar4;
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
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 *local_188;
  undefined1 *local_180;
  char *local_178;
  int local_170;
  uint local_16c;
  char local_168 [136];
  long local_e0;
  undefined1 local_d8 [16];
  undefined8 local_c8;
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
  
  if (in_AL != '\0') {
    local_a8 = in_XMM0_Qa;
    local_98 = in_XMM1_Qa;
    local_88 = in_XMM2_Qa;
    local_78 = in_XMM3_Qa;
    local_68 = in_XMM4_Qa;
    local_58 = in_XMM5_Qa;
    local_48 = in_XMM6_Qa;
    local_38 = in_XMM7_Qa;
  }
  local_e0 = *(long *)(in_FS_OFFSET + 0x28);
  local_178 = local_168;
  local_16c = 0x80000080;
  local_170 = 1;
  local_168[0] = '\0';
  local_c8 = in_RDX;
  local_c0 = in_RCX;
  local_b8 = in_R8;
  local_b0 = in_R9;
  while( true ) {
    local_188 = &uStack0000000000000008;
    local_180 = local_d8;
    local_190 = 0x10;
    local_18c = 0x30;
    uVar3 = local_16c & 0x3fffffff;
    iVar1 = hkString::vsnprintf(local_178,uVar3,in_RSI,(__va_list_tag *)&local_190);
    if ((iVar1 < (int)uVar3) && (-1 < iVar1)) break;
    if (iVar1 < 0) {
      uVar3 = uVar3 * 2;
      if (uVar3 < 0xff) {
        uVar3 = 0xff;
      }
      iVar1 = uVar3 + 1;
      if ((int)(local_16c & 0x3fffffff) < iVar1) {
        iVar4 = (local_16c & 0x3fffffff) * 2;
        if (iVar4 <= iVar1) {
          iVar4 = iVar1;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_178,iVar4,1);
      }
      local_178[(int)uVar3] = '\0';
      local_170 = iVar1;
    }
    else {
      iVar4 = iVar1 + 1;
      if ((int)(local_16c & 0x3fffffff) < iVar4) {
        iVar2 = (local_16c & 0x3fffffff) * 2;
        if (iVar2 <= iVar4) {
          iVar2 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_178,iVar2,1);
      }
      local_178[iVar1] = '\0';
      local_170 = iVar4;
    }
  }
  iVar4 = iVar1 + 1;
  if ((int)(local_16c & 0x3fffffff) < iVar4) {
    iVar2 = (local_16c & 0x3fffffff) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_178,iVar2,1);
  }
  local_178[iVar1] = '\0';
  local_170 = iVar4;
  append((hkStringBuf *)param_1,local_178,-1);
  local_170 = 0;
  if (-1 < (int)local_16c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_178,local_16c & 0x3fffffff);
  }
  if (local_e0 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

