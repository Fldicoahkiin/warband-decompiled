// Missile::missile_length()  Linux 0xeae8e0

/* Missile::missile_length() */

undefined8 __thiscall Missile::missile_length(Missile *this)

{
  undefined1 auVar1 [16];
  
  if (*(int *)(this + 0x2050) < 0) {
    return 0x3f4ccccd;
  }
  auVar1._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar1._0_4_ = (float)*(int *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcf0) * 0.01;
  return auVar1._0_8_;
}

