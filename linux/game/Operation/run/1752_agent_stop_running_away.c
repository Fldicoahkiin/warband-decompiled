// 1752 agent_stop_running_away  Linux
  chk_Agent(P0)
  r2 = Agent::stop_running_away(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  END
