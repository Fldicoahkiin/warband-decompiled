// Agent::get_number_of_enemies_following()  Linux 0x107f650

/* Agent::get_number_of_enemies_following() */

int __thiscall Agent::get_number_of_enemies_following(Agent *this)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  Agent *pAVar6;
  int iVar7;
  
  iVar7 = 0;
  uVar1 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar1) {
    plVar2 = *(long **)(cur_mission + 0x28);
    uVar5 = 0;
    lVar4 = *plVar2;
    iVar7 = *(int *)(lVar4 + 8);
    while (iVar7 == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar1) {
        return 0;
      }
      lVar4 = plVar2[uVar5 >> 4];
      iVar7 = *(int *)(lVar4 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0);
    }
    iVar7 = 0;
    while( true ) {
      pAVar6 = (Agent *)((ulong)(uVar5 & 0xf) * 0x94c0 + lVar4);
      if (((*(int *)(pAVar6 + 0x2c) != 1) && (cVar3 = is_enemy(this,pAVar6), cVar3 != '\0')) &&
         (*(int *)(pAVar6 + 0xb48) == *(int *)(this + 0xc))) {
        iVar7 = iVar7 + 2 + (*(int *)(pAVar6 + 0x120) >> 0x1f);
      }
      uVar5 = uVar5 + 1;
      if ((int)uVar1 <= (int)uVar5) break;
      while (lVar4 = plVar2[uVar5 >> 4], *(int *)(lVar4 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0) == 0) {
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar1) {
          return iVar7;
        }
      }
    }
  }
  return iVar7;
}

