// 1882 prop_instance_stop_sound  macOS
  chk_Scene_prop_Instance(P0)
  if (prop[P0].u7 < 0) END
  r2 = FMOD::System::getChannel(g_101846728, prop[P0].u7, &stk10260)
  r3 = FMOD::Channel::stop(stk10260)
  prop[P0].u7 = -1
  END
