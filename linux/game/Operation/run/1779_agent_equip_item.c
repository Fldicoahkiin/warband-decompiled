// 1779 agent_equip_item  Linux
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (item_kind[P1].properties == 12) {r20 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{4}, &{P1}); END}
  if (item_kind[P1].properties == 13) {r19 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{5}, &{P1}); END}
  if (item_kind[P1].properties == 14) {r18 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{6}, &{P1}); END}
  if (item_kind[P1].properties == 15) {r17 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{7}, &{P1}); END}
  if (unsigned((item_kind[P1].properties-2)) <= 8) goto L1
  if (unsigned((item_kind[P1].properties-16)) > 2) END
L1:
  if (unsigned((P2-1)) > 3) goto L2
  if (agent[P0].0x99c[P2*8] != -1) goto L2
  r3 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{(P2-1)}, &{P1})
  r4 = Agent::set_item_flags_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{(P2-1)}, &{0})
  r5 = Item::set_modifier(&agent[P0].0x99c[P2*8], P3)
  r6 = Item::refill(&agent[P0].0x99c[P2*8], 0)
  if (item_kind[P1].properties != 7) END
  r7 = Agent::refresh_meshes_and_encumbrance(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  r8 = Agent::update_weapons(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  if (P0 != mission.player_agent_no) END
  r9 = Mission::reset_first_third_person_view(mission)
  END
L2:
  if (agent[P0].items[0].item_no == -1) goto L5
  if (agent[P0].items[1].item_no == -1) goto L5
  if (agent[P0].items[2].item_no == -1) goto L3
  if (agent[P0].items[3].item_no != -1) END
  goto L4
L3:
L4:
L5:
  r10 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{{0 | 1 | {3 | 2}}}, &{P1})
  r11 = Agent::set_item_flags_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &stk10850, &{0})
  r12 = Item::set_modifier(&agent[P0].items[0].item_no[stk10850*8], P3)
  r13 = Item::refill(&agent[P0].items[0].item_no[stk10850*8], 0)
  if (item_kind[P1].properties != 7) END
  r14 = Agent::refresh_meshes_and_encumbrance(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  r15 = Agent::update_weapons(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  if (P0 != mission.player_agent_no) END
  r16 = Mission::reset_first_third_person_view(mission)
  END
