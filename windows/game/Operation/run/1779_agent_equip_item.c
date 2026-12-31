// 1779 agent_equip_item  Windows
  chk_Agent(P0)
  chk_Item_Kind(P1)
  r3 = f_48b3c0((P1*0xc38+item_kinds))
  if (r3 != 12) goto L1
  r4 = Agent::set_item_id_aux(agent[P0], &{4}, &{P1})
  END
L1:
  r5 = f_48b3c0((P1*0xc38+item_kinds))
  if (r5 != 13) goto L2
  r6 = Agent::set_item_id_aux(agent[P0], &{5}, &{P1})
  END
L2:
  r7 = f_48b3c0((P1*0xc38+item_kinds))
  if (r7 != 14) goto L3
  r8 = Agent::set_item_id_aux(agent[P0], &{6}, &{P1})
  END
L3:
  r9 = f_48b3c0((P1*0xc38+item_kinds))
  if (r9 != 15) goto L4
  r10 = Agent::set_item_id_aux(agent[P0], &{7}, &{P1})
  END
L4:
  r11 = f_4a0080((P1*0xc38+item_kinds))
  if (r11 != 0) goto L5
  r12 = f_49ffd0((P1*0xc38+item_kinds))
  if (r12 != 0) goto L5
  r13 = f_48b3c0((P1*0xc38+item_kinds))
  if (r13 != 7) END
L5:
  if (hi((P2-1)) < 0) goto L6
  if ((P2-1) > 3) goto L6
  if ([agent[P0]+P2*8+0x7cc] != -1) goto L6
  r14 = Agent::set_item_id_aux(agent[P0], &{(P2-1)}, &{P1})
  r15 = Agent::set_item_flags_aux(agent[P0], &{(P2-1)}, &{0})
  r16 = Item::set_modifier((agent[P0]+P2*8+0x7cc), P3)
  goto L9
L6:
  v18 := 0
  v20 := 0
L7: (loop)
  if ([agent[P0]+v18*8+0x7d4] == -1) goto L8
  if ((v18+1) < 4) goto L7 [v18=(v18+1), v20=(v18+1)]
  END
L8:
  r21 = Agent::set_item_id_aux(agent[P0], &{v20}, &{P1})
  r22 = Agent::set_item_flags_aux(agent[P0], &stk1bc, &{0})
  r23 = Item::set_modifier((agent[P0]+stk1bc*8+0x7d4), P3)
L9:
  r24 = Item::refill(0)
  r25 = f_48b3c0((P1*0xc38+item_kinds))
  if (r25 != 7) END
  r26 = Agent::refresh_meshes_and_encumbrance(agent[P0])
  r27 = Agent::update_weapons(agent[P0])
  if (P0 != mission.player_agent_no) END
  r28 = Mission::reset_first_third_person_view(mission)
  END
