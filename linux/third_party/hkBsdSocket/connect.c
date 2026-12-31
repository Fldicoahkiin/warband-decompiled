// hkBsdSocket::connect(char const*, int)  Linux 0x1108830

/* hkBsdSocket::connect(char const*, int) */

undefined8 __thiscall hkBsdSocket::connect(hkBsdSocket *this,char *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  addrinfo *paVar4;
  long in_FS_OFFSET;
  byte bVar5;
  addrinfo *local_118 [2];
  addrinfo local_108;
  sockaddr local_d8;
  char *local_c8;
  undefined4 local_c0;
  uint local_bc;
  char local_b8 [136];
  long local_30;
  
  bVar5 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hkString::memSet(&local_d8,0,0x10);
  local_d8.sa_family = 2;
  local_d8.sa_data._0_2_ = (ushort)param_2 >> 8 | (ushort)param_2 << 8;
  if ((int)*param_1 - 0x30U < 10) {
    iVar1 = inet_pton(2,param_1,&local_108);
    uVar3 = 1;
    if (iVar1 != 1) goto LAB_011088a6;
    iVar1 = *(int *)(this + 0x40);
  }
  else {
    local_bc = 0x80000080;
    paVar4 = &local_108;
    for (lVar2 = 6; lVar2 != 0; lVar2 = lVar2 + -1) {
      paVar4->ai_flags = 0;
      paVar4->ai_family = 0;
      paVar4 = (addrinfo *)((long)paVar4 + (ulong)bVar5 * -0x10 + 8);
    }
    local_c8 = local_b8;
    local_108.ai_family = 2;
    local_108.ai_socktype = 1;
    local_c0 = 1;
    local_b8[0] = '\0';
    hkStringBuf::printf((char *)&local_c8,"%d",(ulong)(uint)param_2);
    iVar1 = getaddrinfo(param_1,local_c8,&local_108,local_118);
    if (iVar1 != 0) {
      uVar3 = 1;
      local_c0 = 0;
      if (-1 < (int)local_bc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_c8,local_bc & 0x3fffffff);
      }
      goto LAB_011088a6;
    }
    if (local_118[0] == (addrinfo *)0x0) {
      local_118[0] = (addrinfo *)0x0;
    }
    else {
      paVar4 = local_118[0];
      do {
        while (paVar4->ai_family == 2) {
          hkString::memCpy(local_d8.sa_data + 2,paVar4->ai_addr->sa_data + 2,4);
          paVar4 = paVar4->ai_next;
          if (paVar4 == (addrinfo *)0x0) goto LAB_0110898c;
        }
        paVar4 = paVar4->ai_next;
      } while (paVar4 != (addrinfo *)0x0);
    }
LAB_0110898c:
    freeaddrinfo(local_118[0]);
    local_c0 = 0;
    if (-1 < (int)local_bc) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_c8,local_bc & 0x3fffffff);
    }
    iVar1 = *(int *)(this + 0x40);
  }
  if (iVar1 == -1) {
    uVar3 = 1;
    iVar1 = createSocket(this);
    if (iVar1 != 0) goto LAB_011088a6;
    iVar1 = *(int *)(this + 0x40);
  }
  uVar3 = 0;
  iVar1 = ::connect(iVar1,&local_d8,0x10);
  if (iVar1 < 0) {
    uVar3 = 1;
    (**(code **)(*(long *)this + 0x30))(this);
  }
LAB_011088a6:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

