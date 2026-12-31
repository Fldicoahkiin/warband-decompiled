// hkBsdSocket::pollForNewClient()  Linux 0x1108ba0

/* hkBsdSocket::pollForNewClient() */

hkBsdSocket * __thiscall hkBsdSocket::pollForNewClient(hkBsdSocket *this)

{
  int iVar1;
  char *pcVar2;
  hkBsdSocket *this_00;
  long lVar3;
  __fd_mask *p_Var4;
  undefined8 *in_FS_OFFSET;
  socklen_t local_450 [2];
  timeval local_448;
  hkErrStream local_438 [32];
  ulong local_418 [16];
  ulong local_398 [16];
  sockaddr local_318;
  char local_308 [48];
  undefined1 *local_2d8;
  undefined4 local_2d0;
  uint local_2cc;
  undefined1 local_2c8 [128];
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  if (*(int *)(this + 0x40) != -1) {
    p_Var4 = (__fd_mask *)local_418;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *p_Var4 = 0;
      p_Var4 = p_Var4 + 1;
    }
    lVar3 = __fdelt_chk((long)*(int *)(this + 0x40));
    local_418[lVar3] = local_418[lVar3] | 1L << ((byte)(*(int *)(this + 0x40) % 0x40) & 0x3f);
    p_Var4 = (__fd_mask *)local_398;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *p_Var4 = 0;
      p_Var4 = p_Var4 + 1;
    }
    lVar3 = __fdelt_chk((long)*(int *)(this + 0x40));
    iVar1 = *(int *)(this + 0x40);
    local_448.tv_sec = 0;
    local_448.tv_usec = 0;
    local_398[lVar3] = local_398[lVar3] | 1L << ((byte)(iVar1 % 0x40) & 0x3f);
    iVar1 = select(iVar1 + 1,(fd_set *)local_418,(fd_set *)0x0,(fd_set *)local_398,&local_448);
    if (0 < iVar1) {
      lVar3 = __fdelt_chk((long)*(int *)(this + 0x40));
      if ((local_418[lVar3] >> ((ulong)(uint)(*(int *)(this + 0x40) % 0x40) & 0x3f) & 1) != 0) {
        local_450[0] = 0x10;
        iVar1 = accept(*(int *)(this + 0x40),&local_318,local_450);
        local_2c8[0] = 0;
        local_2d8 = local_2c8;
        local_2cc = 0x80000080;
        local_2d0 = 1;
        pcVar2 = inet_ntop(2,local_318.sa_data + 2,local_308,0x2e);
        if (pcVar2 != (char *)0x0) {
          hkStringBuf::printf((char *)&local_2d8,"Socket got connection from [%s:%d]\n",local_308,
                              (ulong)(ushort)((ushort)local_318.sa_data._0_2_ >> 8 |
                                             local_318.sa_data._0_2_ << 8));
        }
        hkErrStream::hkErrStream(local_438,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_438,(hkStringBuf *)&local_2d8);
        hkErrorFwd::messageReport(-1,local_248,"System/Io/Platform/Bsd/hkBsdSocket.cpp",0x1c3);
        hkErrStream::~hkErrStream(local_438);
        if (iVar1 != -1) {
          local_450[1] = 1;
          setsockopt(iVar1,6,1,local_450 + 1,4);
          this_00 = (hkBsdSocket *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
          hkBsdSocket(this_00,iVar1);
          local_2d0 = 0;
          if (-1 < (int)local_2cc) {
            (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                      (&hkContainerTempAllocator::s_alloc,local_2d8,local_2cc & 0x3fffffff);
          }
          goto LAB_01108e30;
        }
        local_2d0 = 0;
        if (-1 < (int)local_2cc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_2d8,local_2cc & 0x3fffffff);
        }
      }
    }
  }
  this_00 = (hkBsdSocket *)0x0;
LAB_01108e30:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

