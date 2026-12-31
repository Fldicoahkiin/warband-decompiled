// Agent::get_default_class() const  Linux 0x1096c50

/* Agent::get_default_class() const */

uint __thiscall Agent::get_default_class(Agent *this)

{
  if (*(int *)(this + 0x2d0) < 0) {
    return 0;
  }
  if (*(int *)(this + 0x120) < 0) {
    return (uint)(*(ulong *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                            0x268) >> 0x1a) & 1;
  }
  return 2;
}

