// 2094 agent_set_reload_speed_modifier  macOS
  chk_Agent(P0)
  if (unsigned(P1) > 1000) END
  agent[P0].modifiers[4] = (float(P1)*0.01)
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r2 = Network_manager::get_change_agent_modifier_event(&{network_manager+0x338}, 2, P0, -0x4010000000000000, (float(P1)*0.01))
  v4 := 0x10520
L1: (loop)
  r6 = Network_player::add_event_to_send((v4+&multiplayer_data), &stk10260)
  if ((v4+0x103c8) != 0xfdb2a8) goto L1 [v4=(v4+0x103c8)]
  END
