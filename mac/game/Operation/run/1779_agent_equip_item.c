// 1779 agent_equip_item  macOS
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (unsigned((item_kind[P1].properties-12)) > 3) goto L5
  switch: 0:L4 1:L3 2:L2 3:L1
L1:
  r3 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{7}, &{P1})
  END
L2:
  r4 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{6}, &{P1})
  END
L3:
  r5 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{5}, &{P1})
  END
L4:
  r6 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{4}, &{P1})
  END
L5:
  if (unsigned((item_kind[P1].properties-2)) < 3) goto L7
  if (unsigned(item_kind[P1].properties) > 18) goto L6
  if (0x70760 bit item_kind[P1].properties set) goto L7
L6:
  if (item_kind[P1].properties == 7) goto L7
  END
L7:
  if (unsigned((P2-1)) >= 4) goto L8
  if (agent[P0].0x99c[P2*8] != -1) goto L9
  r7 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{(P2-1)}, &{P1})
  r8 = Agent::set_item_flags_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), (P2-1), &{0})
  r9 = Item::set_modifier(&agent[P0].0x99c[P2*8], P3)
  r10 = Item::refill(&agent[P0].0x99c[P2*8], 0)
  if (item_kind[P1].properties != 7) END
  r11 = Agent::refresh_meshes_and_encumbrance(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  r12 = Agent::update_weapons(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  if (P0 != mission.player_agent_no) END
  r13 = Mission::reset_first_third_person_view(mission)
  END
L8:
L9:
  v14 := 0x9a4
  v15 := 0
  v16 := -1
L10: (loop)
  if ([(P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+v14] == -1) goto L11
  if (unsigned((v16+1)) <= 2) goto L10 [v14=(v14+8), v15=(v15+1), v16=(v16+1)]
  END
L11:
  r17 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{v15}, &{P1})
  r18 = Agent::set_item_flags_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), v15, &{0})
  r19 = Item::set_modifier(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+v14), P3)
  r20 = Item::refill(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+v14), 0)
  if (item_kind[P1].properties != 7) END
  r21 = Agent::refresh_meshes_and_encumbrance(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  r22 = Agent::update_weapons(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  if (P0 != mission.player_agent_no) END
  r23 = Mission::reset_first_third_person_view(mission)
  END
