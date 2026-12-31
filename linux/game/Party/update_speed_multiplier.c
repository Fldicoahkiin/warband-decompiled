// Party::update_speed_multiplier()  Linux 0xe6cf20

/* Party::update_speed_multiplier() */

void __thiscall Party::update_speed_multiplier(Party *this)

{
  basic_game._2048_8_ = 100;
  Game::run_game_script(cur_game,0x1e,*(int *)(this + 0xc),0);
  *(float *)(this + 0x284) = (float)(long)basic_game._2048_8_ / 100.0;
  return;
}

