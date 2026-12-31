// Party::get_limit_companion_members() const  Linux 0xe6c000

/* Party::get_limit_companion_members() const */

ulong __thiscall Party::get_limit_companion_members(Party *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = Game::run_game_script(cur_game,0x15,*(int *)(this + 0xc),0);
  uVar3 = module_ini_options._188_4_;
  uVar2 = module_ini_options._180_4_;
  if (cVar4 != '\0') {
    return basic_game._2048_8_ & 0xffffffff;
  }
  uVar1 = *(uint *)((long)*(int *)(*(long *)(this + 0x260) + 4) * 0x1070 +
                    *(long *)(cur_game + 0x141a8) + 0x2a0);
  basic_game._2048_8_ = 0;
  Game::run_game_script(cur_game,0x1b,*(int *)(*(long *)(this + 0x260) + 4),1);
  iVar5 = (uVar1 >> 4 & 0xf) + basic_game._2048_4_;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  else {
    if ((int)skills._940_4_ < iVar5) {
      iVar5 = skills._940_4_;
    }
    iVar5 = iVar5 * uVar2;
  }
  return (ulong)(uint)(iVar5 + uVar3 +
                      *(int *)((long)*(int *)(*(long *)(this + 0x260) + 4) * 0x1070 +
                               *(long *)(cur_game + 0x141a8) + 0x29c));
}

