// Agent::get_total_ammo()  Linux 0x108b100

/* Agent::get_total_ammo() */

int __thiscall Agent::get_total_ammo(Agent *this)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Agent *pAVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  lVar2 = item_kinds;
  pAVar5 = this + 0x9a8;
  iVar7 = 0;
  do {
    if (-1 < *(int *)(pAVar5 + -4)) {
      lVar4 = (long)*(int *)(pAVar5 + -4) * 0xd28 + lVar2;
      bVar1 = *(byte *)(lVar4 + 0xcb0);
      if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
        iVar6 = *(int *)(lVar4 + 0xcf4);
        if ((iVar6 != 0) && (pAVar5[3] == (Agent)0x2a)) {
          fVar8 = floorf((float)iVar6 * 0.13);
          iVar3 = (int)fVar8;
          if (0.5 < (float)iVar6 * 0.13 - fVar8) {
            iVar3 = (int)fVar8 + 1;
          }
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          iVar6 = iVar6 + iVar3;
        }
        iVar7 = iVar7 + (iVar6 - (uint)(byte)*pAVar5);
      }
    }
    pAVar5 = pAVar5 + 8;
  } while (pAVar5 != this + 0x9c8);
  return iVar7;
}

