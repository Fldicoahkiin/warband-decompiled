// dump_current_network_state()  Linux 0xe68650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dump_current_network_state() */

void dump_current_network_state(void)

{
  int iVar1;
  long *plVar2;
  long in_FS_OFFSET;
  ulong local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = (long *)rglIO_text_stream::operator<<
                             ((rglIO_text_stream *)&rgl_log,
                              "\nNetwork state at error:\nNum stalled packets:");
  local_18 = (DAT_03127420 - _DAT_03127418 >> 3) * 0x70bf015390948f41;
  (**(code **)(*plVar2 + 0x40))(plVar2,&local_18);
  local_18 = local_18 & 0xffffffff00000000;
  if ((DAT_03127420 - _DAT_03127418 >> 3) * 0x70bf015390948f41 != 0) {
    do {
      plVar2 = (long *)rglIO_text_stream::operator<<
                                 ((rglIO_text_stream *)&rgl_log,"\nStalled packet #");
      plVar2 = (long *)(**(code **)(*plVar2 + 0x30))(plVar2,&local_18);
      plVar2 = (long *)(**(code **)(*plVar2 + 0x20))(plVar2,"highest received packet id:");
      (**(code **)(*plVar2 + 0x38))(plVar2,DAT_03127430 + (long)(int)local_18 * 4);
      iVar1 = (int)local_18 + 1;
      local_18 = CONCAT44(local_18._4_4_,iVar1);
    } while ((ulong)(long)iVar1 < (ulong)((DAT_03127420 - _DAT_03127418 >> 3) * 0x70bf015390948f41))
    ;
  }
  plVar2 = (long *)rglIO_text_stream::operator<<
                             ((rglIO_text_stream *)&rgl_log,
                              "\nCurrent packet highest received packet id:");
  (**(code **)(*plVar2 + 0x38))(plVar2,&DAT_031272d8);
  plVar2 = (long *)rglIO_text_stream::operator<<
                             ((rglIO_text_stream *)&rgl_log,
                              "\nCurrent packet highest confirmed sent packet id:");
  (**(code **)(*plVar2 + 0x38))(plVar2,&DAT_031272dc);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

