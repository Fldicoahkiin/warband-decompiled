// 460 player_get_value_of_original_items  macOS
  chk_Player(P1)
  chk_Agent(player[P1].agent_no)
  if ((game_type-2) > 1) END
  v5 := 0
  v8 := 0
L1: (loop)
  if (agent[player[P1].agent_no].items[0].item_no[v5*8] < 0) goto L7
  if ([v5+[mission.agents.raw[32]+(player[P1].agent_no>>4)*8]+(player[P1].agent_no&15)*0x94a0+0x9f4] == 0) goto L7
  v11 := agent[player[P1].agent_no].items[0].item_no[v5*8]
  v12 := v5
  v13 := (game.troops+agent[player[P1].agent_no].troop_no*0x1070+0x1008)
  v14 := -1
  v15 := game.troops
  v16 := (agent[player[P1].agent_no].troop_no*0x1070)
  v17 := v8
L2: (loop)
  if ([v13+v14*8+8] == v11) goto L7
  if (unsigned((v14+1)) <= 8) goto L2 [v14=(v14+1)]
  v18 := (v15+v16+676)
  v19 := [v15+v16+616]
  v20 := 0
  v21 := v11
  v22 := v12
  v26 := 0x100b4ebc0
  v27 := v17
L3: (loop)
  if ([v18+v20*8+76] == v21) goto L6
  if ((v19 & 16) == 0) goto L5
  if ((v18.0x2&15) > skills+0x184c) goto L4
L4:
  if (unsigned({skills+0x184c | (v18.0x2&15)}) > 10) goto L5
L5:
  if ((v20+1) < {90 | 96 | [v26+{skills+0x184c | (v18.0x2&15)}*4]}) goto L3 [v20=(v20+1)]
L6:
L7:
  if (({v5 | v12 | v22}+1) != 8) goto L1 [v5=({v5 | v12 | v22}+1), v8={v8 | v17 | {v27 | (v27+item_kind[v21].value)}}]
  if (mission.agents.raw[0] <= 0) goto L9
  v28 := 0
L8: (loop)
  if (agent[v28].valid != 0) goto L9
  if ((v28+1) < mission.agents.raw[0]) goto L8 [v28=(v28+1)]
L9:
  if ({0 | v28 | (v28+1)} >= mission.agents.raw[0]) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  v30 := {0 | v28 | (v28+1)}
L10: (loop)
  if (agent[v30].spawn_rider_agent_no != player[P1].agent_no) goto L13
  if (agent[v30].status != 1) goto L13
  if (v30 == -1) goto L12
  if (v30 == agent[player[P1].agent_no].horse_agent_no) goto L11
  if (v30 < 0) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  if (mission.agents.raw[4] <= v30) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  if (agent[v30].valid == 0) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  if (agent[player[P1].agent_no].horse_agent_no < 0) goto L11
  if (mission.agents.raw[4] <= agent[player[P1].agent_no].horse_agent_no) goto L11
  if (agent[agent[player[P1].agent_no].horse_agent_no].valid != 0) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  goto L11
L11:
  if (agent[player[P1].agent_no].items[8].item_no < 0) {OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}; END}
  OUT ({v8 | v17 | {v27 | (v27+item_kind[v21].value)}}+item_kind[agent[player[P1].agent_no].items[8].item_no].value)
  END
L12:
  OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}
  END
  v32 := v30
L13: (loop)
  if ((v32+1) >= mission.agents.raw[0]) goto L14
  if (agent[(v32+1)].valid == 0) goto L13 [v32=(v32+1)]
L14:
  if ((v32+1) < mission.agents.raw[0]) goto L10 [v30=(v32+1)]
  OUT {v8 | v17 | {v27 | (v27+item_kind[v21].value)}}
  END
