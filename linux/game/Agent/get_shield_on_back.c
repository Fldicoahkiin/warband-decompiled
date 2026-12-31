// Agent::get_shield_on_back() const  Linux 0x10846c0

/* Agent::get_shield_on_back() const */

undefined8 __thiscall Agent::get_shield_on_back(Agent *this)

{
  Agent *pAVar1;
  int iVar2;
  
  pAVar1 = this + 0x9bc;
  iVar2 = 3;
  while ((((*(int *)pAVar1 < 0 ||
           (*(char *)(item_kinds + 0xcb0 + (long)*(int *)pAVar1 * 0xd28) != '\a')) ||
          ((*(int *)(this + 0xa04) == iVar2 && (*(int *)(this + 0xa10) == 0)))) ||
         (*(ushort *)(pAVar1 + 4) < 0xb))) {
    iVar2 = iVar2 + -1;
    pAVar1 = pAVar1 + -8;
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  return *(undefined8 *)(this + (long)iVar2 * 8 + 0x9a4);
}

