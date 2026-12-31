// 1749 agent_fade_out  macOS
  chk_Agent(P0)
  if (agent[P0].exit_status != 2) END
  agent[P0].running_away_state = 1
  agent[P0].exit_status = 3
  agent[P0].exit_timer.value = rgl_cur_msec[agent[P0].exit_timer.timer_no*8]
  r2 = Agent::refresh_label_banner(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0))
  END
