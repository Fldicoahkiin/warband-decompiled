// Agent::check_alarm()  Linux 0x10804e0

/* Agent::check_alarm() */

void __thiscall Agent::check_alarm(Agent *this)

{
  if (((byte)this[0xac8] & 1) == 0) {
    FUN_01080380();
    return;
  }
  return;
}

