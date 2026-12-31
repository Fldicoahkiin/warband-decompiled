// 1225 heal_party  Windows
  if (party[game.main_party_no].num_stacks <= 0) goto L4
  v3 := 0
L1: (loop)
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) != 0) goto L3
  if (((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) != 0) == 0) goto L2
  r4 = Troop::max_hit_points(([party[game.main_party_no].stacks+v3*32+4]*0xfc8+game.troops))
  troop[[party[game.main_party_no].stacks+v3*32+4]].health = float(r4)
  goto L3
L2:
  [party[game.main_party_no].stacks+v3*32+16] = 0
L3:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v3=(v3+1)]
L4:
  if (mission == 0) END
  if (mission.player_agent_no < 0) END
  r5 = Agent::set_hit_points(agent[mission.player_agent_no], &agent[mission.player_agent_no].hit_points_max)
  END
