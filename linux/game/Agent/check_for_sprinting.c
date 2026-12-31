// Agent::check_for_sprinting()  Linux 0x1084fb0

/* Agent::check_for_sprinting() */

void __thiscall Agent::check_for_sprinting(Agent *this)

{
  if ((((*(int *)(this + 0x2c) == 0) && (0 < *(int *)(this + 0x9260))) &&
      (*(int *)(this + 0x120) < 0)) &&
     (((*(int *)(this + 0x828) == -1 && (3 < *(int *)(this + 0x7f8) - 3U)) &&
      ((((byte)this[0x9495] & 1) == 0 && (this[0x30d] = (Agent)0x1, this[0x30c] == (Agent)0x0))))))
  {
    *(long *)(this + 0x328) = (&rgl_cur_msec)[*(int *)(this + 800)] + 200000;
    return;
  }
  return;
}

