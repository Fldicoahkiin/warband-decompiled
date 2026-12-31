// Tactical_window::mouse_visible()  Linux 0xed1150

/* Tactical_window::mouse_visible() */

undefined8 __thiscall Tactical_window::mouse_visible(Tactical_window *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (*(int *)(cur_game + 0x19634) == 0) {
    plVar2 = *(long **)(this + 0x158);
    lVar4 = *(long *)(this + 0x160) - (long)plVar2 >> 3;
    if (lVar4 == 0) {
      return 0;
    }
    if ((*(byte *)(*plVar2 + 0x1c) & 1) != 0) {
      lVar3 = 1;
      do {
        if (lVar3 == lVar4) {
          return 0;
        }
        plVar1 = plVar2 + lVar3;
        lVar3 = lVar3 + 1;
      } while ((*(byte *)(*plVar1 + 0x1c) & 1) != 0);
    }
  }
  return 1;
}

