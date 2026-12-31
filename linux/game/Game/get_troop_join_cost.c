// Game::get_troop_join_cost(int)  Linux 0xeec2d0

/* Game::get_troop_join_cost(int) */

ulong __thiscall Game::get_troop_join_cost(Game *this,int param_1)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = 0;
  if (-1 < param_1) {
    basic_game._2048_8_ = 0;
    cVar2 = run_game_script(this,0xd,param_1,*(int *)(this + 0x738));
    if (cVar2 == '\0') {
      basic_game._2048_8_ = 0;
      cVar2 = run_game_script(this,0xb,param_1,*(int *)(this + 0x738));
      if (cVar2 == '\0') {
        uVar3 = 2;
        lVar4 = (long)param_1 * 0x1070 + *(long *)(this + 0x141a8);
        if ((*(byte *)(lVar4 + 0x268) & 0x10) == 0) {
          iVar1 = *(int *)(lVar4 + 0x2e8);
          uVar3 = (ulong)(uint)(int)((float)((iVar1 * iVar1) / 0x14 + 0x19) * 5.0 + 2.0);
        }
      }
      else {
        uVar3 = (ulong)(uint)(int)((float)(int)basic_game._2048_4_ * 5.0 + 2.0);
      }
    }
    else {
      uVar3 = basic_game._2048_8_ & 0xffffffff;
    }
  }
  return uVar3;
}

