// 1795 team_set_order_listener  Windows
  chk_Group(P0)
  if (game_type != 0) goto L1
  r2 = Agent_table::is_valid(&mission.0x4, mission.player_agent_no)
  if (r2 == 0) END
  r3 = f_4a1c20(agent[mission.player_agent_no])
  if (P0 != r3) END
  if (P2 != 0) {r5 = Agent_group::filter_class((mission+P0*20+0xa2a8), &mission.player_agent_no, &{P1}, &{1}); END}
  r4 = Agent_group::filter_class((mission+P0*20+0xa2a8), &mission.player_agent_no, &{P1}, &{0})
  END
L1:
  r6 = Agent_table::is_valid(&mission.0x4, player[P0].agent_no)
  if (r6 == 0) END
  if (P2 != 0) {r8 = Agent_group::filter_class((mission+P0*20+0xa2a8), &player[P0].agent_no, &{P1}, &{1}); END}
  r7 = Agent_group::filter_class((mission+P0*20+0xa2a8), &player[P0].agent_no, &{P1}, &{0})
  END
