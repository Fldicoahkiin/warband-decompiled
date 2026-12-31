// 1750 agent_play_sound  Windows
  chk_Agent(P0)
  chk_Sound(P1)
  r3 = Agent::make_voice_sound(agent[P0], &{1}, &{P1}, 1)
  END
