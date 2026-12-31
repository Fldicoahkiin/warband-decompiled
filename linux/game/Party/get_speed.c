// Party::get_speed()  Linux 0xe6caf0

/* Party::get_speed() */

ulong __thiscall Party::get_speed(Party *this)

{
  ulong uVar1;
  
  if (((byte)this[0x259] & 2) == 0) {
    uVar1 = FUN_00e6b6d0();
    return uVar1;
  }
  return (ulong)(uint)(*(float *)(this + 0x284) * 15.0);
}

