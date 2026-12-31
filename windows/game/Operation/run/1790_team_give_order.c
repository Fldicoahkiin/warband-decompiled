// 1790 team_give_order  Windows
  chk_Group(P0)
  if (P2 < 0) END
  if (P2 > 0) goto L1
L1:
  if (P2 >= 27) END
  if (game_type != 0) goto L2
  r2 = Agent_table::is_valid(&mission.0x4, mission.player_agent_no)
  if (r2 == 0) goto L4
  r3 = f_4a1c20(agent[mission.player_agent_no])
  if (P0 != r3) goto L4
  r4 = Agent::clear_agent_special_classes_with_leader(agent[mission.player_agent_no])
  goto L3
L2:
  r5 = Agent_table::is_valid(&mission.0x4, player[P0].agent_no)
  if (r5 == 0) goto L4
  r6 = Agent::clear_agent_special_classes_with_leader(agent[player[P0].agent_no])
L3:
  r7 = Mission::display_order_message({(esp+956) | (esp+604)}, {(esp+0x410) | (esp+964)}, {(mission+148) | (P0*0x10210+0xde9004)}, {(esp+948) | (esp+0x418)})
L4:
  if (P1 >= 9) goto L5
  r8 = Mission::issue_order_to_group_class(mission, &{P0}, &{P1}, &{P2})
  END
L5:
  v11 := 0
L6: (loop)
  r12 = Mission::issue_order_to_group_class(mission, &{P0}, &{v11}, &{P2})
  if ((stk230+1) < 9) goto L6 [v11=(stk230+1)]
  END
