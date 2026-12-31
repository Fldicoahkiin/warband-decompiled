// Party::get_limit_prisoner_members() const  Linux 0xe6c0f0

/* Party::get_limit_prisoner_members() const */

ulong __thiscall Party::get_limit_prisoner_members(Party *this)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  cVar3 = Game::run_game_script(cur_game,0x16,*(int *)(this + 0xc),0);
  uVar2 = module_ini_options._184_4_;
  if (cVar3 == '\0') {
    uVar1 = *(uint *)((long)*(int *)(*(long *)(this + 0x260) + 4) * 0x1070 +
                      *(long *)(cur_game + 0x141a8) + 0x2a0);
    basic_game._2048_8_ = 0;
    Game::run_game_script(cur_game,0x1b,*(int *)(*(long *)(this + 0x260) + 4),2);
    iVar6 = (uVar1 >> 8 & 0xf) + basic_game._2048_4_;
    if (-1 < iVar6) {
      iVar4 = skills._1420_4_;
      if (iVar6 <= (int)skills._1420_4_) {
        iVar4 = iVar6;
      }
      return (ulong)(uint)(iVar4 * uVar2);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = basic_game._2048_8_ & 0xffffffff;
  }
  return uVar5;
}

