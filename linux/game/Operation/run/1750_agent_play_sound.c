// 1750 agent_play_sound  Linux
  chk_Agent(P0)
  chk_Sound(P1)
  r3 = Agent::make_voice_sound(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1}, &{P1}, 1)
  END
