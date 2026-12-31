// Game::get_item_price(Item const&, int, bool, bool, bool)  Linux 0x106a910

/* Game::get_item_price(Item const&, int, bool, bool, bool) */

int __thiscall
Game::get_item_price(Game *this,Item *param_1,int param_2,bool param_3,bool param_4,bool param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  Party *pPVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(int *)param_1 < 0) {
    return 0;
  }
  if (*(int *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcc0) < 1) {
    return 0;
  }
  pPVar4 = (Party *)rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar2 = Party::get_skill_level(pPVar4,0);
  fVar7 = (1.0 - (float)iVar2 * 0.06) * 1.25;
  if (param_3) {
    fVar7 = fVar7 * 1.9;
  }
  iVar2 = *(int *)param_1;
  lVar5 = (long)iVar2 * 0xd28 + item_kinds;
  uVar6 = *(ulong *)(lVar5 + 0xcb0);
  if ((char)uVar6 == '\v') {
    pPVar4 = (Party *)rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
    iVar3 = Party::get_skill_level(pPVar4,0);
    iVar2 = *(int *)param_1;
    lVar5 = (long)iVar2 * 0xd28 + item_kinds;
    uVar6 = *(ulong *)(lVar5 + 0xcb0);
    fVar7 = 0.25 - (float)iVar3 * 0.01;
  }
  fVar9 = (float)*(int *)(lVar5 + 0xcc0);
  if ((uVar6 & 0x2000000) != 0) {
    iVar3 = Item::max_ammo(param_1);
    fVar9 = fVar9 * ((float)(int)(iVar3 - (uint)(byte)param_1[4]) / (float)iVar3);
  }
  if ((-1 < iVar2) && (param_1[7] != (Item)0x0)) {
    fVar9 = fVar9 * *(float *)(item_modifiers + (ulong)(byte)param_1[7] * 0x138 + 0x130);
  }
  if (param_4) {
    iVar2 = (int)fVar9;
  }
  else {
    basic_game._2048_8_ = 100;
    cVar1 = run_game_script(this,8 - (uint)!param_3,iVar2,(int)fVar9);
    if (cVar1 == '\0') {
      if (param_5) {
        fVar9 = fVar9 * *(float *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xd00);
      }
      fVar8 = *(float *)((long)*(int *)((long)param_2 * 0x1070 + *(long *)(this + 0x141a8) + 0x284)
                         * 0xd48 + *(long *)(this + 0x141f8) + 0x140);
      if (fVar8 < -1.0) {
        fVar10 = 4.0;
      }
      else {
        fVar10 = 0.5;
        if (fVar8 <= 1.0) {
          if (fVar8 < 0.0) {
            fVar10 = 1.0 - fVar8 * 3.0;
          }
          else {
            fVar10 = 1.0 - fVar8 * 0.5;
          }
        }
      }
      fVar7 = fVar7 * fVar10 + 1.0;
      if (param_3) {
        fVar7 = 1.0 / fVar7;
      }
      fVar8 = floorf(fVar9 * fVar7);
      iVar2 = (int)fVar8;
      if (0.5 < fVar9 * fVar7 - fVar8) {
        iVar2 = (int)fVar8 + 1;
      }
    }
    else {
      iVar2 = (int)((fVar9 * (float)(long)basic_game._2048_8_) / 100.0);
    }
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  return iVar2;
}

