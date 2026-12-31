// Party::can_hide()  Linux 0xe6c1a0

/* Party::can_hide() */

bool __thiscall Party::can_hide(Party *this)

{
  float fVar1;
  
  if ((*(long *)(this + 0x5360) == 0) ||
     (3 < *(int *)((long)*(int *)(*(long *)(this + 0x5360) + 8) * 0x90 +
                   *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24) - 10U)) {
    fVar1 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    if (4.0 <= fVar1) {
      return 20.0 <= fVar1;
    }
  }
  return true;
}

