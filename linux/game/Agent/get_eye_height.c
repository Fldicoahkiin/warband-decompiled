// Agent::get_eye_height() const  Linux 0x1082a90

/* Agent::get_eye_height() const */

ulong __thiscall Agent::get_eye_height(Agent *this)

{
  ulong uVar1;
  
  if (*(int *)(this + 0x2c) == 0) {
    uVar1 = FUN_0107d460();
    return uVar1;
  }
  return (ulong)(uint)(*(float *)(this + 0x2c0) * 1.5);
}

