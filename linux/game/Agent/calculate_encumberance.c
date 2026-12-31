// Agent::calculate_encumberance() const  Linux 0x10847d0

/* Agent::calculate_encumberance() const */

void __thiscall Agent::calculate_encumberance(Agent *this)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  Agent *pAVar5;
  int iVar6;
  
  lVar3 = item_kinds;
  pAVar5 = this + 0x9a8;
  iVar6 = 0;
  do {
    if (-1 < *(int *)(pAVar5 + -4)) {
      lVar4 = (long)*(int *)(pAVar5 + -4) * 0xd28 + lVar3;
      bVar1 = *(byte *)(lVar4 + 0xcb0);
      if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
        iVar2 = *(int *)(lVar4 + 0xcf4);
        if ((iVar2 != 0) && (pAVar5[3] == (Agent)0x2a)) {
          floorf((float)iVar2 * 0.13);
        }
      }
      else if ((bVar1 == 7) && (*(short *)pAVar5 != 0)) {
        iVar6 = iVar6 + 1;
      }
    }
    pAVar5 = pAVar5 + 8;
  } while (this + 0x9e8 != pAVar5);
  if (1 < iVar6) {
    pAVar5 = this + 0x9a4;
    do {
      while ((*(int *)pAVar5 < 0 ||
             (*(char *)((long)*(int *)pAVar5 * 0xd28 + lVar3 + 0xcb0) != '\a'))) {
        pAVar5 = pAVar5 + 8;
        if (this + 0x9e4 == pAVar5) {
          return;
        }
      }
      pAVar5 = pAVar5 + 8;
    } while (this + 0x9e4 != pAVar5);
  }
  return;
}

