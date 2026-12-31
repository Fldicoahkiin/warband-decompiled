// 1708 agent_is_defender  Linux
  chk_Agent(P0)
  if (mission.player_agent_no < 0) END
  if (mission.player_agent_no >= mission.agents.raw[4]) END
  if (agent[mission.player_agent_no].valid == 0) END
  if (mission.main_party_role == 0) {r4 = Agent::is_friend(((mission.player_agent_no&15)*0x94c0+[mission.agents.raw[32]+(mission.player_agent_no>>4)*8]), ((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8])); RET r4}
  if (mission.main_party_role != 0x100000002) {r3 = Agent::is_enemy(((mission.player_agent_no&15)*0x94c0+[mission.agents.raw[32]+(mission.player_agent_no>>4)*8]), ((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8])); RET r3}
  r2 = Agent::is_friend(((mission.player_agent_no&15)*0x94c0+[mission.agents.raw[32]+(mission.player_agent_no>>4)*8]), ((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  RET r2
