// 1225 heal_party  Linux
  v3 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks <= v3) goto L4
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) != 0) goto L3
  if ((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) == 0) goto L2
  t4 = ((troop[[party[game.main_party_no].stacks+v3*32+4]].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[[party[game.main_party_no].stacks+v3*32+4]].0x2b2&15))
  troop[[party[game.main_party_no].stacks+v3*32+4]].health = float((troop[[party[game.main_party_no].stacks+v3*32+4]].attributes+t4*2+35))
  goto L3
L2:
  [party[game.main_party_no].stacks+v3*32+16] = 0
L3:
  goto L1 [v3=(v3+1)]
L4:
  if (mission == 0) END
  if (mission.player_agent_no < 0) END
  r5 = Agent::set_hit_points(((mission.player_agent_no&15)*0x94c0+[mission.agents.raw[32]+(mission.player_agent_no>>4)*8]), &agent[mission.player_agent_no].hit_points_max)
  END
