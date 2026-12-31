// _send_ping_packet  Linux 0xe69900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_ping_packet(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  undefined8 local_c58;
  long local_c50;
  undefined4 local_c48;
  undefined4 local_c44;
  undefined4 local_c40 [376];
  void *local_660;
  undefined4 *local_658;
  undefined4 local_650;
  undefined4 local_64c;
  undefined8 local_648;
  Network_buffer local_638 [1512];
  void *local_50;
  undefined8 local_48;
  uint local_40;
  long local_30;
  
  lVar3 = (long)*param_2;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_658 = local_c40;
  local_c48 = 0;
  local_c44 = 12000;
  local_660 = (void *)0x0;
  local_648 = 0;
  local_c40[0] = 0x10000;
  local_64c = 0x11;
  local_650 = 0x11;
                    /* try { // try from 00e699a1 to 00e699a5 has its CatchHandler @ 00e69aa6 */
  Network_buffer::Network_buffer
            (local_638,(Network_buffer *)&local_c48,&DAT_03117fcc + lVar3 * 0x40f2,
             (ushort *)(&DAT_03117fc8 + lVar3 * 0x103c8));
  local_c58 = local_48;
  local_c50 = (long)(int)(((int)local_40 >> 3) + (uint)((local_40 & 7) != 0));
                    /* try { // try from 00e699e1 to 00e699e5 has its CatchHandler @ 00e69a77 */
  iVar2 = mbnet_socket_send(*param_1,&DAT_03117fd0 + lVar3 * 0x40f2,&local_c58);
  if (-1 < iVar2) {
    _DAT_044deabc = _DAT_044deabc + (int)local_c50;
    uVar1 = *param_3;
    (&DAT_031274d4)[(long)*param_2 * 0x40f2] =
         (&DAT_031274d4)[(long)*param_2 * 0x40f2] + (int)local_c50;
    iVar2 = *param_2;
    (&DAT_03127450)[(long)iVar2 * 0x2079] = uVar1;
    *(undefined8 *)(&DAT_031274a0 + (long)iVar2 * 0x103c8) = *param_3;
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_660 != (void *)0x0) {
    operator_delete(local_660);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

