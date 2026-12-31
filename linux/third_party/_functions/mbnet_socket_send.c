// _mbnet_socket_send  Linux 0xe6ad50

ulong mbnet_socket_send(int param_1,undefined4 *param_2,iovec *param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  msghdr *pmVar5;
  long in_FS_OFFSET;
  msghdr local_68;
  undefined2 local_28;
  ushort local_26;
  undefined4 local_24;
  undefined8 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pmVar5 = &local_68;
  for (lVar3 = 7; lVar3 != 0; lVar3 = lVar3 + -1) {
    pmVar5->msg_name = 0;
    pmVar5 = (msghdr *)((long)pmVar5 + 8);
  }
  if (param_2 != (undefined4 *)0x0) {
    local_68.msg_name = &local_28;
    local_20 = 0;
    local_28 = 2;
    local_26 = *(ushort *)(param_2 + 1) >> 8 | *(ushort *)(param_2 + 1) << 8;
    local_24 = *param_2;
    local_68.msg_namelen = 0x10;
  }
  local_68.msg_iovlen = 1;
  local_68.msg_iov = param_3;
  uVar1 = sendmsg(param_1,&local_68,0x4000);
  uVar4 = uVar1 & 0xffffffff;
  if ((int)uVar1 == -1) {
    piVar2 = __errno_location();
    uVar4 = (ulong)-(uint)(*piVar2 != 0xb);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

