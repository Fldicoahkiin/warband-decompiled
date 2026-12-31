// Party::check_sanity()  Linux 0xe6bf80

/* Party::check_sanity() */

undefined8 __thiscall Party::check_sanity(Party *this)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  
  if (0 < *(int *)(this + 0x278)) {
    lVar1 = *(long *)(cur_game + 0x141a8);
    piVar2 = *(int **)(this + 0x260);
    piVar3 = piVar2 + ((ulong)(*(int *)(this + 0x278) - 1) + 1) * 8;
    do {
      if (*piVar2 < 1) {
        *piVar2 = 0;
      }
      if (((*(byte *)(lVar1 + 0x268 + (long)piVar2[1] * 0x1070) & 0x10) == 0) &&
         (*piVar2 < piVar2[4])) {
        piVar2[4] = *piVar2;
      }
      piVar2 = piVar2 + 8;
    } while (piVar3 != piVar2);
  }
  return 1;
}

