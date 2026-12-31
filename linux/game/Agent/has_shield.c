// Agent::has_shield() const  Linux 0x10a13b0

/* Agent::has_shield() const */

undefined8 __thiscall Agent::has_shield(Agent *this)

{
  Agent *pAVar1;
  
  pAVar1 = this + 0x9a4;
  while (((*(int *)pAVar1 < 0 ||
          (*(char *)(item_kinds + 0xcb0 + (long)*(int *)pAVar1 * 0xd28) != '\a')) ||
         (*(short *)(pAVar1 + 4) == 0))) {
    pAVar1 = pAVar1 + 8;
    if (this + 0x9c4 == pAVar1) {
      return 0;
    }
  }
  return 1;
}

