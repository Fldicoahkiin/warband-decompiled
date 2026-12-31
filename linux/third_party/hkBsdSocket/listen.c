// hkBsdSocket::listen(int)  Linux 0x1109000

/* hkBsdSocket::listen(int) */

undefined8 __thiscall hkBsdSocket::listen(hkBsdSocket *this,int param_1)

{
  int iVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  sockaddr local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = createSocket(this);
  if (iVar1 == 0) {
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = (ushort)param_1 >> 8 | (ushort)param_1 << 8;
    iVar1 = bind(*(int *)(this + 0x40),&local_38,0x10);
    if (iVar1 != -1) {
      uVar2 = FUN_01108eb0(this,param_1);
      goto LAB_0110906e;
    }
    (**(code **)(*(long *)this + 0x30))(this);
  }
  uVar2 = 1;
LAB_0110906e:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

