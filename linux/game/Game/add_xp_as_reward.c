// Game::add_xp_as_reward(int)  Linux 0x105d1d0

/* Game::add_xp_as_reward(int) */

void __thiscall Game::add_xp_as_reward(Game *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  uint *puVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  add_xp_to_troop(this,*(int *)(this + 0x74c),param_1);
  lVar4 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar8 = *(int *)(lVar4 + 0x278);
  if ((0 < iVar8) && (lVar9 = *(long *)(lVar4 + 0x260), (*(byte *)(lVar9 + 8) & 1) == 0)) {
    puVar6 = (uint *)(lVar9 + 0x28);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (iVar8 == iVar3) goto LAB_0105d244;
      uVar1 = *puVar6;
      puVar6 = puVar6 + 8;
    } while ((uVar1 & 1) == 0);
    iVar8 = iVar3;
LAB_0105d244:
    if (1 < iVar8) {
      lVar7 = *(long *)(this + 0x141a8);
      piVar5 = (int *)(lVar9 + 0x24);
      iVar3 = 0;
      do {
        iVar3 = (iVar3 + 1) -
                (uint)((*(ulong *)(lVar7 + 0x268 + (long)*piVar5 * 0x1070) & 0x10) == 0);
        piVar5 = piVar5 + 8;
      } while ((int *)(lVar9 + 0x44 + (ulong)(iVar8 - 2) * 0x20) != piVar5);
      if (iVar3 != 0) {
        lVar10 = 0x20;
        while( true ) {
          iVar2 = *(int *)(lVar9 + 4 + lVar10);
          if ((*(byte *)(lVar7 + 0x268 + (long)iVar2 * 0x1070) & 0x10) != 0) {
            add_xp_to_troop(this,iVar2,param_1 / iVar3);
          }
          if (((ulong)(iVar8 - 2) + 2) * 0x20 == lVar10 + 0x20) break;
          lVar10 = lVar10 + 0x20;
          lVar7 = *(long *)(this + 0x141a8);
          lVar9 = *(long *)(lVar4 + 0x260);
        }
      }
    }
  }
  return;
}

