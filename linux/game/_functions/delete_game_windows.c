// delete_game_windows()  Linux 0xebe790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* delete_game_windows() */

void delete_game_windows(void)

{
  long *plVar1;
  
  plVar1 = &game_screen;
  do {
    if ((long *)*plVar1 != (long *)0x0) {
      (**(code **)(*(long *)*plVar1 + 8))();
      *plVar1 = 0;
    }
    plVar1 = plVar1 + 1;
  } while (plVar1 != (long *)&DAT_040f4080);
  return;
}

