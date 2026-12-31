// 1722 agent_deliver_damage_to_agent  Windows
  chk_Agent(P0)
  chk_Agent(P1)
  chk_Item_Kind(P3)
  if (agent[P1].status != 1) END
  r4 = f_455cf0(&stk690)
  if (P2 <= 0) goto L1
  goto L5
L1:
  r5 = Agent::get_weapon_item(agent[P0], &stk5c8, 0)
  r6 = Item::strike_damage(r5, 0)
  if (r6 <= 0) goto L2
L2:
  r7 = Agent::get_weapon_item(agent[P0], &stk5e8, 0)
  r8 = Item::strike_damage(r7, 1)
  if ({0 | r6} >= r8) goto L3
L3:
  r9 = Agent::get_weapon_item(agent[P0], &stk5a0, 1)
  r10 = Item::strike_damage(r9, 0)
  if ({{0 | r6} | r8} >= r10) goto L4
L4:
  r11 = Agent::get_weapon_item(agent[P0], &stk5b0, 1)
  r12 = Item::strike_damage(r11, 1)
  if ({{{0 | r6} | r8} | r10} >= r12) goto L6
L5:
L6:
  if (P3 <= 0) goto L7
  r13 = f_4a1220(&stk4c0, &{P3})
L7:
  r14 = Agent::fill_blow_kill_info(agent[P1], &{32})
  r15 = Agent::register_blow(agent[P1], &stk690, &{1})
  r16 = Agent::handle_blows(agent[P1], 0.0)
  END
