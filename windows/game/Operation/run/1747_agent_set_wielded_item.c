// 1747 agent_set_wielded_item  Windows
  chk_Agent(P0)
  if (P1 == -1) goto L3
  chk_Item_Kind(P1)
  if (P1 == -1) goto L3
  v5 := 0
  v6 := 0
L1: (loop)
  if (P1 == [agent[P0]+v5*8+0x7d4]) goto L2
  if ((v5+1) < 4) goto L1 [v5=(v5+1), v6=(v5+1)]
  END
L2:
  r7 = Agent::try_equip_weapon(agent[P0], &{v6})
  agent[P0].ai.u22 = stk234
  END
L3:
  r8 = Agent::get_wielded_item(agent[P0], &{0})
  if (r8 >= 0) goto L4
  r9 = Agent::get_wielded_item(agent[P0], &{1})
  if (r9 < 0) END
L4:
  r10 = Agent::reset_sword_motion_blur(agent[P0])
  agent[P0].0x61d0 = (agent[P0].0x61d0|512)
  agent[P0].0x61d0 = (agent[P0].0x61d0|0x400)
  r11 = Agent::set_wielded_item(agent[P0], &{0}, &{-1})
  r12 = Agent::set_wielded_item(agent[P0], &{1}, &{-1})
  r13 = Agent::update_weapons(agent[P0])
  agent[P0].ai.u22 = -1
  END
