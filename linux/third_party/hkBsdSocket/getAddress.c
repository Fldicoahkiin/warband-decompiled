// hkBsdSocket::getAddress(hkStringBuf&, int&) const  Linux 0x11085f0

/* hkBsdSocket::getAddress(hkStringBuf&, int&) const */

void __thiscall hkBsdSocket::getAddress(hkBsdSocket *this,hkStringBuf *param_1,int *param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  socklen_t local_3c;
  sockaddr local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (*(code *)hkSocket::s_platformGetAddressString)(param_1);
  local_3c = 0x10;
  iVar1 = getsockname(*(int *)(this + 0x40),&local_38,&local_3c);
  if (iVar1 != -1) {
    *param_2 = (uint)(ushort)((ushort)local_38.sa_data._0_2_ >> 8 | local_38.sa_data._0_2_ << 8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

