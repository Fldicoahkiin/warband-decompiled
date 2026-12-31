// 459 player_save_picked_up_items_for_next_spawn  macOS
  chk_Player(P0)
  if ((game_type-2) > 1) END
  v2 := -9
L1: (loop)
  [P0*0x103c8+v2*4+&multiplayer_data+0xf520] = -1
  [P0*0x103c8+v2*4+&multiplayer_data+0xf544] = 0
  if ((v2+1) != 0) goto L1 [v2=(v2+1)]
  v3 := 0
  v4 := 0x9a4
  v6 := mission
  v7 := (player[P0].agent_no&15)
  v9 := [mission.agents.raw[32]+(player[P0].agent_no>>4)*8]
L2: (loop)
  if (agent[v7].items[0].item_no[v3*8] < 0) goto L5
  if ([v3+v7*0x94a0+v9+0x9f4] != 0) goto L5
  if (player[P0].troop_no < 0) goto L5
  r12 = f_1009097ac((player[P0].troop_no*0x1070+game.troops), (v7*0x94a0+v9+v4), v9, player[P0].troop_no)
  if (r12 == 0) goto L4
  if (unsigned(item_kind[agent[player[P0].agent_no].items[0].item_no[v3*8]].properties) > 18) goto L3
  if (0x40060 bit item_kind[agent[player[P0].agent_no].items[0].item_no[v3*8]].properties set) goto L5
L3:
  [P0*0x103c8+v3*4+&multiplayer_data+0xf4fc] = agent[player[P0].agent_no].items[0].item_no[v3*8]
  [P0*0x103c8+v3*4+&multiplayer_data+0xf520] = 1
  goto L5
L4:
L5:
  if ((v3+1) != 8) goto L2 [v3=(v3+1), v4=(v4+8), v6={v6 | mission}, v7=(player[P0].agent_no&15), v9=[{v6 | mission}.0x28+(player[P0].agent_no>>4)*8]]
  if (agent[player[P0].agent_no].horse_agent_no < 0) END
  if ({v6 | mission}.0xc <= agent[player[P0].agent_no].horse_agent_no) END
  if (agent[agent[player[P0].agent_no].horse_agent_no].valid == 0) END
  if (player[P0].troop_no < 0) END
  t13 = ([{v6 | mission}.0x28+(agent[player[P0].agent_no].horse_agent_no>>4)*8]+(agent[player[P0].agent_no].horse_agent_no&15)*0x94a0+724)
  r14 = Item::get_difficulty(t13)
  r15 = Game::troop_get_skill_level(game, &player[P0].troop_no, &{24}, 1)
  if (r14 > r15) END
  if (agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no == -1) goto L6
  if (agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no == player[P0].agent_no) END
  if (agent[agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no].horse_agent_no < 0) END
  if (mission.agents.raw[4] <= agent[agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no].horse_agent_no) END
  t16 = [mission.agents.raw[32]+(agent[agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no].horse_agent_no>>4)*8]
  if (agent[agent[agent[agent[player[P0].agent_no].horse_agent_no].spawn_rider_agent_no].horse_agent_no].valid == 0) END
  player[P0].spawn_items[8] = agent[agent[player[P0].agent_no].horse_agent_no].horse_item.item_no
  player[P0].picked_up_items[8] = 1
  END
L6:
  player[P0].spawn_items[8] = agent[agent[player[P0].agent_no].horse_agent_no].horse_item.item_no
  player[P0].picked_up_items[8] = 1
  END
