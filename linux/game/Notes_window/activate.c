// Notes_window::activate()  Linux 0xf6f3a0

/* Notes_window::activate() */

void __thiscall Notes_window::activate(Notes_window *this)

{
  *(undefined4 *)(this + 0x238) = 0xffffffff;
  *(undefined4 *)(this + 0x23c) = 0xffffffff;
  *(undefined4 *)(this + 0x240) = 0xbf800000;
  *(undefined8 *)(this + 0x200) = *(undefined8 *)(this + 0x1f8);
  *(undefined8 *)(this + 0x218) = *(undefined8 *)(this + 0x210);
  create_window(this,*(int *)(cur_game + 0x1447c),*(int *)(cur_game + 0x14480));
  return;
}

