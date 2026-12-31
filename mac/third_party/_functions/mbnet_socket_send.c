// _mbnet_socket_send  macOS 0x100a456c1

ulong FUN_100a456c1(int param_1,undefined4 *param_2,iovec *param_3)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  msghdr local_58;
  undefined2 local_28;
  ushort uStack_26;
  undefined4 uStack_24;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  local_58.msg_control = (void *)0x0;
  local_58.msg_controllen = 0;
  local_58.msg_flags = 0;
  local_58.msg_name = (undefined2 *)0x0;
  local_58.msg_namelen = 0;
  local_58._12_4_ = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_58.msg_name = &local_28;
    uStack_20 = 0;
    _local_28 = CONCAT44(*param_2,CONCAT22(*(ushort *)(param_2 + 1) << 8 |
                                           *(ushort *)(param_2 + 1) >> 8,0x200));
    local_58.msg_namelen = 0x10;
    local_58._12_4_ = 0;
  }
  local_58.msg_iovlen = 1;
  local_58._28_4_ = 0;
  local_58.msg_iov = param_3;
  uVar1 = _sendmsg(param_1,&local_58,0);
  if ((int)uVar1 == -1) {
    piVar2 = ___error();
    uVar3 = 0;
    if (*piVar2 != 0x23) {
      uVar3 = 0xffffffff;
    }
    uVar1 = (ulong)uVar3;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

