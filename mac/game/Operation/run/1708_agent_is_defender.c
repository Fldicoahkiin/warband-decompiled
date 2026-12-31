// 1708 agent_is_defender  macOS
  chk_Agent(P0)
  if (mission.player_agent_no < 0) END
  if (mission.agents.raw[4] <= mission.player_agent_no) END
  if (agent[mission.player_agent_no].valid == 0) END
  if (mission.main_party_role == 0) {r5 = Agent::is_friend(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0), ((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)])); RET r5}
  if (mission.main_party_role != 2) {r4 = Agent::is_enemy(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0), ((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)])); RET r4}
  if (mission.enemy_side != 1) {r3 = Agent::is_enemy(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0), ((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)])); RET r3}
  r2 = Agent::is_friend(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0), ((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  RET r2
