// Missile::_rgl_construct_obj()  Linux 0x1002c90

/* Missile::_rgl_construct_obj() */

void __thiscall Missile::_rgl_construct_obj(Missile *this)

{
  this[0x1c] = (Missile)0x0;
  *(undefined8 *)(this + 0x2020) = 0;
  *(undefined4 *)(this + 0x205c) = 0;
  *(undefined4 *)(this + 0x2050) = 0xffffffff;
  *(undefined4 *)(this + 0x2048) = 0xffffffff;
  *(undefined4 *)(this + 0x206c) = 0;
  return;
}

