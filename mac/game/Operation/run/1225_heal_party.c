// 1225 heal_party  macOS
  if (party[game.main_party_no].num_stacks <= 0) goto L4
  v1 := 0
  v4 := 0
L1: (loop)
  if (([party[game.main_party_no].stacks+v4+8] & 1) != 0) goto L3
  if ((troop[[party[game.main_party_no].stacks+v4+4]].flags & 16) != 0) goto L2
  [party[game.main_party_no].stacks+v4+16] = 0
  goto L3
L2:
  t6 = ((troop[[party[game.main_party_no].stacks+v4+4]].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[[party[game.main_party_no].stacks+v4+4]].0x2b2&15))
  troop[[party[game.main_party_no].stacks+v4+4]].health = float((troop[[party[game.main_party_no].stacks+v4+4]].attributes+t6*2+35))
L3:
  if ((v1+1) < party[game.main_party_no].num_stacks) goto L1 [v1=(v1+1), v4=(v4+32)]
L4:
  if (mission == 0) END
  if (mission.player_agent_no < 0) END
  agent[mission.player_agent_no].hit_points_float = agent[mission.player_agent_no].hit_points_max
  r7 = ceilf(e_rdi, e_rsi, (mission.player_agent_no>>4), (mission.player_agent_no&15), agent[mission.player_agent_no].hit_points_max)
  agent[mission.player_agent_no].hit_points_int = int(r7)
  END
