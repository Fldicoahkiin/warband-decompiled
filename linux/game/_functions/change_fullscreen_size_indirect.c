// change_fullscreen_size_indirect()  Linux 0xec1c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* change_fullscreen_size_indirect() */

void change_fullscreen_size_indirect(void)

{
  change_fullscreen_size_requested = 1;
  return;
}

