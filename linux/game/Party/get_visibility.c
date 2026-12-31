// Party::get_visibility() const  Linux 0xe6c960

/* Party::get_visibility() const */

undefined8 __thiscall Party::get_visibility(Party *this)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 0x230) == -1) {
    uVar1 = FUN_00e6b1f0();
    return uVar1;
  }
  return 0x3f800000;
}

