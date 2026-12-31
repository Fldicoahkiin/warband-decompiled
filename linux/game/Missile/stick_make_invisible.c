// Missile::stick_make_invisible()  Linux 0xeb0ff0

/* Missile::stick_make_invisible() */

void __thiscall Missile::stick_make_invisible(Missile *this)

{
  *(undefined4 *)(this + 0x20) = 1;
  update_entity_frame(this);
  return;
}

