// Agent::received_hit()  Linux 0x10d6220

/* Agent::received_hit() */

undefined4 __thiscall Agent::received_hit(Agent *this)

{
  if ((((*(uint *)(this + 0x80c) & 0xfff) < 0x50) || (*(int *)(this + 0x7f8) < 0)) ||
     ((*(byte *)(**(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148 + 0xa5) & 4) == 0)
     ) {
    return CONCAT31((int3)((*(uint *)(this + 0x83c) & 0xfff) >> 8),
                    0x4f < (*(uint *)(this + 0x83c) & 0xfff));
  }
  return 1;
}

