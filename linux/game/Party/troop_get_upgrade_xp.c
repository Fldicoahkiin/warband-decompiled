// Party::troop_get_upgrade_xp(int) const  Linux 0xe6c490

/* Party::troop_get_upgrade_xp(int) const */

int __thiscall Party::troop_get_upgrade_xp(Party *this,int param_1)

{
  Game *pGVar1;
  char cVar2;
  int iVar3;
  
  pGVar1 = cur_game;
  if (param_1 < 0) {
    return 1000;
  }
  basic_game._2048_8_ = 1000;
  cVar2 = Game::run_game_script(cur_game,0x2b,param_1,0);
  if (cVar2 == '\0') {
    iVar3 = (int)((float)*(int *)(&DAT_0141d520 +
                                 (long)(*(int *)((long)param_1 * 0x1070 +
                                                 *(long *)(pGVar1 + 0x141a8) + 0x2e8) + 3) * 4) *
                  0.006 + 30.0);
  }
  else {
    iVar3 = basic_game._2048_4_;
  }
  return iVar3;
}

