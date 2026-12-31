// 616 stop_sound_channel  macOS
  if (P0 < 0) END
  r1 = FMOD::System::getChannel(g_101846728, P0, &stk10260)
  r2 = FMOD::Channel::stop(stk10260)
  END
