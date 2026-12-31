// Party::get_speed()  Linux 0xe6caf0

/* Party::get_speed() */

float __thiscall Party::get_speed(Party *this)

{
  float fVar1;
  
  if (((byte)this[0x259] & 2) == 0) {
    fVar1 = FUN_00e6b6d0(this);
    return fVar1;
  }
  return *(float *)(this + 0x284) * 15.0;
}

