// 1747 agent_set_wielded_item  macOS
  chk_Agent(P0)
  if (P1 == -1) goto L3
  chk_Item_Kind(P1)
  if (P1 == -1) goto L3
  v3 := 0
L1: (loop)
  if (P1 == agent[P0].items[0].item_no[v3*8]) goto L2
  if (unsigned(v3) <= 2) goto L1 [v3=(v3+1)]
  END
L2:
  r5 = Agent::try_equip_weapon(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{v3})
  agent[P0].ai.u22 = v3
  END
L3:
  if (agent[P0].wielded_items[0] >= 0) goto L4
  if (agent[P0].wielded_items[1] < 0) END
L4:
  r6 = Agent::reset_sword_motion_blur(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0))
  agent[P0].control.actions_1 = (agent[P0].control.actions_1|0x600)
  r7 = Agent::set_wielded_item(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{0}, &{-1})
  r8 = Agent::set_wielded_item(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{1}, &{-1})
  r9 = Agent::update_weapons(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]))
  agent[P0].ai.u22 = -1
  END
