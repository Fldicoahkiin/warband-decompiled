// Agent::set_ai_move_mode_hold()  Linux 0x107f2d0

/* Agent::set_ai_move_mode_hold() */

void __thiscall Agent::set_ai_move_mode_hold(Agent *this)

{
  *(undefined4 *)(this + 0x8b6c) = 0;
  this[0x8b64] = (Agent)0x0;
  *(undefined4 *)(this + 0x8b60) = 0;
  *(undefined4 *)(this + 0x8b58) = 0;
  *(undefined4 *)(this + 0xa78) = 0;
  return;
}

