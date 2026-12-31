// kbhit()  Linux 0xebc840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* kbhit() */

undefined4 kbhit(void)

{
  long in_FS_OFFSET;
  undefined4 local_5c;
  termios local_58;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_044de560 == '\0') {
    tcgetattr(0,&local_58);
    local_58.c_lflag = local_58.c_lflag & 0xfffffffd;
    tcsetattr(0,0,&local_58);
    setbuf(stdin,(char *)0x0);
    DAT_044de560 = '\x01';
  }
  ioctl(0,0x541b,&local_5c);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_5c;
}

