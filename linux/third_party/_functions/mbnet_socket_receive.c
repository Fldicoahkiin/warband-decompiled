// _mbnet_socket_receive  Linux 0xe6ae10

ulong mbnet_socket_receive(int param_1,undefined4 *param_2,iovec *param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  msghdr *pmVar4;
  long in_FS_OFFSET;
  msghdr local_68;
  undefined1 local_28 [2];
  ushort local_26;
  undefined4 local_24;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pmVar4 = &local_68;
  for (lVar3 = 7; lVar3 != 0; lVar3 = lVar3 + -1) {
    pmVar4->msg_name = 0;
    pmVar4 = (msghdr *)((long)pmVar4 + 8);
  }
  local_68.msg_iov = param_3;
  if (param_2 == (undefined4 *)0x0) {
    local_68.msg_iovlen = 1;
    uVar1 = recvmsg(param_1,&local_68,0x4000);
    if ((int)uVar1 != -1) goto LAB_00e6ae82;
  }
  else {
    local_68.msg_name = local_28;
    local_68.msg_namelen = 0x10;
    local_68.msg_iovlen = 1;
    uVar1 = recvmsg(param_1,&local_68,0x4000);
    if ((int)uVar1 != -1) {
      *param_2 = local_24;
      *(ushort *)(param_2 + 1) = local_26 >> 8 | local_26 << 8;
      goto LAB_00e6ae82;
    }
  }
  piVar2 = __errno_location();
  uVar1 = (ulong)-(uint)(*piVar2 != 0xb);
LAB_00e6ae82:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

