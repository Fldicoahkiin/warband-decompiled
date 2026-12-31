// Yes_no_window::deactivate()  Linux 0xece870

/* Yes_no_window::deactivate() */

void Yes_no_window::deactivate(void)

{
  DAT_020b01f8 = 0;
  basic_game[0x81d1] = 0;
  DAT_020b5079 = 1;
  return;
}

