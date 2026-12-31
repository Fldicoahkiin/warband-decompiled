// Agent::stop_running_away()  Linux 0x10baba0

/* Agent::stop_running_away() */

void __thiscall Agent::stop_running_away(Agent *this)

{
  *(undefined4 *)(this + 0xacc) = 4;
  decide_ai_simple_behavior(this);
  return;
}

