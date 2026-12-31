// Game::troop_get_skill_level(int const&, int const&, bool)  Linux 0xeebc50

/* Game::troop_get_skill_level(int const&, int const&, bool) */

uint __thiscall Game::troop_get_skill_level(Game *this,int *param_1,int *param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *param_2;
  iVar4 = iVar1 + 7;
  if (-1 < iVar1) {
    iVar4 = iVar1;
  }
  uVar3 = *(uint *)((long)*param_1 * 0x1070 + *(long *)(this + 0x141a8) + 0x2a0 +
                   (long)(iVar4 >> 3) * 4) >> ((byte)(iVar1 % 8 << 2) & 0x1f) & 0xf;
  if (param_3) {
    basic_game._2048_8_ = 0;
    run_game_script(this,0x1b,*param_1,iVar1);
    uVar3 = uVar3 + basic_game._2048_4_;
    if ((int)uVar3 < 0) {
      return 0;
    }
    iVar1 = *param_2;
  }
  uVar2 = *(uint *)(skills + (long)iVar1 * 0x1e0 + 0x1cc);
  if ((int)uVar3 < (int)*(uint *)(skills + (long)iVar1 * 0x1e0 + 0x1cc)) {
    uVar2 = uVar3;
  }
  return uVar2;
}

