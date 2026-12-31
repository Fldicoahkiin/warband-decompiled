// Game::get_total_party_strength(int)  Linux 0xe77df0

/* Game::get_total_party_strength(int) */

void __thiscall Game::get_total_party_strength(Game *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  uint uVar6;
  
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    uVar6 = param_1;
    iVar2 = FUN_00e6b2e0(this_00);
    if (iVar2 != 0) {
      lVar3 = rglHash_vector<Party>::operator[](this_00,uVar6);
      if (0 < *(int *)(lVar3 + 0x278)) {
        pbVar4 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
        pbVar1 = (byte *)(*(long *)(lVar3 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar3 + 0x278) - 1) * 0x20);
        do {
          while (((*pbVar4 & 1) != 0 ||
                 ((*(byte *)((long)*(int *)(pbVar4 + -4) * 0x1070 + *(long *)(this + 0x141a8) +
                            0x268) & 0x10) != 0))) {
            pbVar4 = pbVar4 + 0x20;
            if (pbVar4 == pbVar1) goto LAB_00e77f3f;
          }
          pbVar4 = pbVar4 + 0x20;
        } while (pbVar4 != pbVar1);
      }
LAB_00e77f3f:
      for (uVar5 = 0; lVar3 = rglHash_vector<Party>::operator[](this_00,param_1),
          uVar5 < (ulong)(*(long *)(lVar3 + 0x298) - *(long *)(lVar3 + 0x290) >> 2);
          uVar5 = uVar5 + 1) {
        lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
        get_total_party_strength(this,*(int *)(*(long *)(lVar3 + 0x290) + uVar5 * 4));
      }
    }
  }
  return;
}

