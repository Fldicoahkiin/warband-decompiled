// 1795 team_set_order_listener  Linux
  chk_Group(P0)
  if (game_type != 0) goto L1
  if (mission.player_agent_no < 0) END
  if (mission.agents.raw[4] <= mission.player_agent_no) END
  if (agent[mission.player_agent_no].valid == 0) END
  if (P0 != (unsigned(agent[mission.player_agent_no].team_no) >= 8 ? 7 : agent[mission.player_agent_no].team_no)) END
  r2 = Agent_group::filter_class((mission+P0*32+0xa6e8), &mission.player_agent_no, &{P1}, &{(P2 != 0)})
  END
L1:
  if (player[P0].agent_no < 0) END
  if (player[P0].agent_no >= mission.agents.raw[4]) END
  if (agent[player[P0].agent_no].valid == 0) END
  r3 = Agent_group::filter_class((mission+P0*32+0xa6e8), &player[P0].agent_no, &{P1}, &{(P2 != 0)})
  END
