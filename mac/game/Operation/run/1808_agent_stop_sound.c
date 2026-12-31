// 1808 agent_stop_sound  macOS
  chk_Agent(P0)
  if (agent[P0].module_sound_channel < 0) END
  r2 = FMOD::System::getChannel(g_101846728, agent[P0].module_sound_channel, &stk10260)
  r3 = FMOD::Channel::stop(stk10260)
  agent[P0].module_sound_channel = -1
  END
