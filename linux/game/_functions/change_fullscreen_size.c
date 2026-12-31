// change_fullscreen_size()  Linux 0xec1bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* change_fullscreen_size() */

void change_fullscreen_size(void)

{
  change_fullscreen_size_requested = 0;
  rgl_need_to_reset_device = 1;
  return;
}

