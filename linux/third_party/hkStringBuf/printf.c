// hkStringBuf::printf(char const*, ...)  Linux 0x1100550

/* hkStringBuf::printf(char const*, ...) */

void hkStringBuf::printf(char *param_1,...)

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
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined1 uStack0000000000000008;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined1 *local_e0;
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
  
  local_c8 = in_RDX;
  local_c0 = in_RCX;
  local_b8 = in_R8;
  local_b0 = in_R9;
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
  while( true ) {
    local_e8 = &uStack0000000000000008;
    local_e0 = local_d8;
    local_f0 = 0x10;
    local_ec = 0x30;
    uVar3 = *(uint *)(param_1 + 0xc) & 0x3fffffff;
    iVar1 = hkString::vsnprintf(*(char **)param_1,uVar3,in_RSI,(__va_list_tag *)&local_f0);
    if ((iVar1 < (int)uVar3) && (-1 < iVar1)) break;
    if (iVar1 < 0) {
      uVar3 = uVar3 * 2;
      if (uVar3 < 0xff) {
        uVar3 = 0xff;
      }
      iVar1 = uVar3 + 1;
      if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar1) {
        iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
        if (iVar4 <= iVar1) {
          iVar4 = iVar1;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,iVar4,1);
      }
      *(int *)(param_1 + 8) = iVar1;
      *(undefined1 *)(*(long *)param_1 + (long)(int)uVar3) = 0;
    }
    else {
      iVar4 = iVar1 + 1;
      if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar4) {
        iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
        if (iVar2 <= iVar4) {
          iVar2 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,iVar2,1);
      }
      *(int *)(param_1 + 8) = iVar4;
      *(undefined1 *)(*(long *)param_1 + (long)iVar1) = 0;
    }
  }
  iVar4 = iVar1 + 1;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar4) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,iVar2,1);
  }
  *(int *)(param_1 + 8) = iVar4;
  *(undefined1 *)(*(long *)param_1 + (long)iVar1) = 0;
  return;
}

