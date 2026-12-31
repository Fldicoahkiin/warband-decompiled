// 1750 agent_play_sound  macOS
  chk_Agent(P0)
  chk_Sound(P1)
  r3 = Agent::make_voice_sound(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{1}, &{P1}, 1)
  END
