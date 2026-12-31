// 1790 team_give_order  macOS
  chk_Group(P0)
  if (unsigned(P2) > 26) END
  if (game_type == 0) goto L1
  if (player[P0].agent_no < 0) goto L3
  if (mission.agents.raw[4] <= player[P0].agent_no) goto L3
  if (agent[player[P0].agent_no].valid == 0) goto L3
  r2 = Agent::clear_agent_special_classes_with_leader(([mission.agents.raw[32]+(player[P0].agent_no>>4)*8]+(player[P0].agent_no&15)*0x94a0))
  goto L2
L1:
  if (mission.player_agent_no < 0) goto L3
  if (mission.agents.raw[4] <= mission.player_agent_no) goto L3
  if (agent[mission.player_agent_no].valid == 0) goto L3
  if (P0 != (unsigned(agent[mission.player_agent_no].team_no) < 7 ? agent[mission.player_agent_no].team_no : 7)) goto L3
  r3 = Agent::clear_agent_special_classes_with_leader(([mission.agents.raw[32]+(mission.player_agent_no>>4)*8]+(mission.player_agent_no&15)*0x94a0))
L2:
  r4 = Mission::display_order_message(mission, phi_rsi, P1, {(P0*0x103c8+&multiplayer_data+0xf4dc) | (mission+208)}, P2)
L3:
  if (P1 > 8) goto L4
  r5 = Mission::issue_order_to_group_class(mission, &{P0}, &{P1}, P2)
  END
L4:
  v9 := 0
L5: (loop)
  r10 = Mission::issue_order_to_group_class(mission, &{P0}, &{v9}, P2)
  if (stk10260 < 8) goto L5 [v9=(stk10260+1)]
  END
