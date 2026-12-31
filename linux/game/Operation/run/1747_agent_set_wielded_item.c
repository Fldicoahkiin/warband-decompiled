// 1747 agent_set_wielded_item  Linux
  chk_Agent(P0)
  if (P1 == -1) goto L4
  chk_Item_Kind(P1)
  if (P1 == -1) goto L4
  if (P1 == agent[P0].items[0].item_no) goto L3
  if (P1 == agent[P0].items[1].item_no) goto L2
  if (P1 == agent[P0].items[2].item_no) goto L1
  if (P1 != agent[P0].items[3].item_no) END
  r3 = Agent::try_equip_weapon(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{3})
  agent[P0].ai.u22 = stk10840
  END
L1:
  r4 = Agent::try_equip_weapon(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{2})
  agent[P0].ai.u22 = stk10840
  END
L2:
  r5 = Agent::try_equip_weapon(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1})
  agent[P0].ai.u22 = stk10840
  END
L3:
  r6 = Agent::try_equip_weapon(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0})
  agent[P0].ai.u22 = stk10840
  END
L4:
  r7 = Agent::get_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0})
  if (r7 >= 0) goto L5
  r8 = Agent::get_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1})
  if (r8 < 0) END
L5:
  r9 = Agent::reset_sword_motion_blur(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  agent[P0].control.actions_1 = (agent[P0].control.actions_1|0x600)
  r10 = Agent::set_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0}, &{-1})
  r11 = Agent::set_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1}, &{-1})
  r12 = Agent::update_weapons(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]))
  agent[P0].ai.u22 = -1
  END
