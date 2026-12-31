// 1790 team_give_order  Linux
  chk_Group(P0)
  if (unsigned(P2) > 26) END
  if (game_type != 0) goto L2
  if (mission.player_agent_no < 0) goto L1
  if (mission.player_agent_no >= mission.agents.raw[4]) goto L1
  if (agent[mission.player_agent_no].valid == 0) goto L1
  if (P0 != (unsigned(agent[mission.player_agent_no].team_no) >= 8 ? 7 : agent[mission.player_agent_no].team_no)) goto L1
  r2 = Agent::clear_agent_special_classes_with_leader(((mission.player_agent_no&15)*0x94c0+[mission.agents.raw[32]+(mission.player_agent_no>>4)*8]))
  r3 = Mission::display_order_message(mission, &{P0}, &{P1}, &mission.player_agent_no, &{P2})
  goto L4
L1:
  goto L4
L2:
  if (player[P0].agent_no < 0) goto L3
  if (player[P0].agent_no >= mission.agents.raw[4]) goto L3
  if (agent[player[P0].agent_no].valid == 0) goto L3
  r4 = Agent::clear_agent_special_classes_with_leader(((player[P0].agent_no&15)*0x94c0+[mission.agents.raw[32]+(player[P0].agent_no>>4)*8]))
  r5 = Mission::display_order_message(mission, &{P0}, &{P1}, &player[P0].agent_no, &{P2})
  goto L4
L3:
L4:
  if (P1 <= 8) {r11 = Mission::issue_order_to_group_class(mission, &{P0}, &{P1}, &{P2}); END}
  v7 := P0
  v9 := 0
L5: (loop)
  r10 = Mission::issue_order_to_group_class(mission, &{v7}, &{v9}, &{P2})
  if ((stk10854+1) <= 8) goto L6
  END
L6:
  goto L5 [v7=P0, v9=(stk10854+1)]
