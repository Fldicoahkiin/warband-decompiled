// Game_sounds::~Game_sounds()  Linux 0x1028910

/* Game_sounds::~Game_sounds() */

void __thiscall Game_sounds::~Game_sounds(Game_sounds *this)

{
  rglString *prVar1;
  rglString *this_00;
  
  prVar1 = *(rglString **)(this + 8);
  if (prVar1 == (rglString *)0x0) {
    return;
  }
  this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x1a0;
  if (prVar1 != this_00) {
    do {
      this_00 = this_00 + -0x1a0;
      rglString::~rglString(this_00);
    } while (*(rglString **)(this + 8) != this_00);
  }
  operator_delete__(this_00 + -8);
  return;
}

