// Map_window::mouse_visible()  Linux 0xed1cd0

/* Map_window::mouse_visible() */

char Map_window::mouse_visible(void)

{
  char cVar1;
  
  cVar1 = '\x01';
  if (((rgl_renderer[0xd6ac] == '\0') || (cVar1 = '\0', DAT_020b5080 == '\0')) ||
     (cVar1 = DAT_020b5081, DAT_020b5081 != '\0')) {
    return cVar1;
  }
  return DAT_020c0098 <= 0.5;
}

