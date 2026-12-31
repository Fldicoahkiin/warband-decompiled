// 1808 agent_stop_sound  Windows
  chk_Agent(P0)
  if (agent[P0].module_sound_channel < 0) END
  r2 = rglSound_manager::stop_sound(&rgl_sound_manager, agent[P0].module_sound_channel)
  agent[P0].module_sound_channel = -1
  END
