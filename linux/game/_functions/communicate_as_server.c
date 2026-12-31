// communicate_as_server(void*)  Linux 0x101ff40

/* communicate_as_server(void*) */

undefined8 communicate_as_server(void *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long in_FS_OFFSET;
  timespec local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  while (DAT_044de819 != '\0') {
    iVar3 = 0;
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    uVar1 = DAT_044de890;
    local_38.tv_sec = local_38.tv_sec & 0xffffffffffffff00;
                    /* try { // try from 0101ff8d to 0101ffa5 has its CatchHandler @ 01020007 */
    while ((iVar2 = mbnet_protocol_receive_incoming_commands(uVar1,&local_38), iVar3 < 1000 &&
           (0 < iVar2))) {
      iVar3 = iVar3 + 1;
    }
    mbnet_protocol_send_keep_alives_and_ping(DAT_044de890);
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
    local_38.tv_sec = 0;
    local_38.tv_nsec = 1000000;
    nanosleep(&local_38,(timespec *)0x0);
  }
  Network_manager::reset_network((Network_manager *)&network_manager);
  DAT_044de8a8 = 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

