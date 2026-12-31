// Mission::get_agent_id_of_troop(int)  Linux 0x105cc20

/* Mission::get_agent_id_of_troop(int) */

uint __thiscall Mission::get_agent_id_of_troop(Mission *this,int param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  uVar1 = *(uint *)(this + 8);
  uVar4 = 0xffffffff;
  if (0 < (int)uVar1) {
    plVar3 = *(long **)(this + 0x28);
    uVar5 = 0;
    lVar6 = *plVar3;
    iVar2 = *(int *)(lVar6 + 8);
    while (iVar2 == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar1) {
        return 0xffffffff;
      }
      lVar6 = plVar3[uVar5 >> 4];
      iVar2 = *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0);
    }
    uVar4 = 0xffffffff;
    while( true ) {
      if (*(int *)(lVar6 + 0x2d0 + (ulong)(uVar5 & 0xf) * 0x94c0) == param_1) {
        uVar4 = uVar5;
      }
      uVar5 = uVar5 + 1;
      if ((int)uVar1 <= (int)uVar5) break;
      while (lVar6 = plVar3[uVar5 >> 4], *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0) == 0) {
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar1) {
          return uVar4;
        }
      }
    }
  }
  return uVar4;
}

