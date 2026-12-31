// Game_window::Game_window()  Linux 0xee5400

/* Game_window::Game_window() */

void __thiscall Game_window::Game_window(Game_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::rglString((rglString *)(this + 0x20));
                    /* try { // try from 00ee5423 to 00ee5427 has its CatchHandler @ 00ee543d */
  rglString::rglString((rglString *)(this + 0xb8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 99;
  return;
}

