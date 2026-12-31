// FUN_00ec3580  Linux 0xec3580

int FUN_00ec3580(int param_1,int param_2,char param_3,Item *param_4,int param_5)

{
  rglHash_vector<Party> *this;
  Game *this_00;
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
  
  this_00 = cur_game;
  if (*(int *)param_4 < 0) {
    return 0;
  }
  if (*(int *)((long)*(int *)param_4 * 0xd28 + item_kinds + 0xcc0) < 1) {
    return 0;
  }
  this = (rglHash_vector<Party> *)(cur_game + 0x870);
  pPVar4 = (Party *)rglHash_vector<Party>::operator[](this,*(uint *)(cur_game + 0x738));
  iVar2 = Party::get_skill_level(pPVar4,0);
  fVar7 = (1.0 - (float)iVar2 * 0.06) * 1.25;
  if (param_5 != 1) {
    fVar7 = fVar7 * 1.9;
  }
  iVar2 = *(int *)param_4;
  lVar5 = (long)iVar2 * 0xd28 + item_kinds;
  uVar6 = *(ulong *)(lVar5 + 0xcb0);
  if ((char)uVar6 == '\v') {
    pPVar4 = (Party *)rglHash_vector<Party>::operator[](this,*(uint *)(this_00 + 0x738));
    iVar3 = Party::get_skill_level(pPVar4,0);
    iVar2 = *(int *)param_4;
    lVar5 = (long)iVar2 * 0xd28 + item_kinds;
    uVar6 = *(ulong *)(lVar5 + 0xcb0);
    fVar7 = 0.25 - (float)iVar3 * 0.01;
  }
  fVar9 = (float)*(int *)(lVar5 + 0xcc0);
  if ((uVar6 & 0x2000000) != 0) {
    iVar3 = Item::max_ammo(param_4);
    fVar9 = fVar9 * ((float)(int)(iVar3 - (uint)(byte)param_4[4]) / (float)iVar3);
  }
  if ((-1 < iVar2) && (param_4[7] != (Item)0x0)) {
    fVar9 = fVar9 * *(float *)(item_modifiers + (ulong)(byte)param_4[7] * 0x138 + 0x130);
  }
  if ((param_1 - 3U < 2) || (param_1 == 1 || param_3 != '\0')) {
    iVar2 = (int)fVar9;
  }
  else {
    basic_game._2048_8_ = 100;
    cVar1 = Game::run_game_script(this_00,(param_5 != 1) + 7,iVar2,(int)fVar9);
    if (cVar1 == '\0') {
      if (param_1 == 2) {
        fVar9 = fVar9 * *(float *)((long)*(int *)param_4 * 0xd28 + item_kinds + 0xd00);
      }
      fVar8 = *(float *)((long)*(int *)((long)param_2 * 0x1070 + *(long *)(this_00 + 0x141a8) +
                                       0x284) * 0xd48 + *(long *)(this_00 + 0x141f8) + 0x140);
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
      if (param_5 != 1) {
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
    return 1;
  }
  return iVar2;
}

