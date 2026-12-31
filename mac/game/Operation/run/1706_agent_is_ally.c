// 1706 agent_is_ally  macOS
  chk_Agent(P0)
  if (mission.player_agent_no < 0) END
  if (mission.agents.raw[4] <= mission.player_agent_no) END
  if (agent[mission.player_agent_no].valid == 0) END
  r2 = Agent::is_friend(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0), ((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  RET r2
