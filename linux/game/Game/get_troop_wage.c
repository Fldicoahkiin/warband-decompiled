// Game::get_troop_wage(int)  Linux 0xeec240

/* Game::get_troop_wage(int) */

int __thiscall Game::get_troop_wage(Game *this,int param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  if (param_1 < 0) {
    return 0;
  }
  basic_game._2048_8_ = 0;
  cVar1 = run_game_script(this,0xb,param_1,*(int *)(this + 0x738));
  if (cVar1 != '\0') {
    iVar2 = basic_game._2048_4_;
    return iVar2;
  }
  iVar2 = 0;
  lVar3 = (long)param_1 * 0x1070 + *(long *)(this + 0x141a8);
  if ((*(byte *)(lVar3 + 0x268) & 0x10) == 0) {
    iVar2 = *(int *)(lVar3 + 0x2e8);
    iVar2 = (iVar2 * iVar2) / 0x14 + 0x19;
  }
  return iVar2;
}

