// 1749 agent_fade_out  Linux
  chk_Agent(P0)
  if (agent[P0].exit_status != 2) END
  agent[P0].running_away_state = 1
  agent[P0].exit_status = 3
  agent[P0].exit_timer.value = rgl_cur_msec[agent[P0].exit_timer.timer_no*8]
  r2 = Agent::refresh_label(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  r3 = Agent::refresh_label_banner(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  END
