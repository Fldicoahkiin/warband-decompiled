// 1827 agent_deliver_damage_to_agent_advanced  macOS
  chk_Agent(P1)
  chk_Agent(P2)
  chk_Item_Kind(P4)
  if (agent[P2].status != 1) END
  if (P3 <= 0) goto L1
  goto L2
L1:
  r4 = Agent::get_weapon_item(((P1&15)*0x94a0+[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]), 0)
  r5 = Item::strike_damage(&{r4}, 0)
  r6 = Agent::get_weapon_item(((P1&15)*0x94a0+[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]), 0)
  r7 = Item::strike_damage(&{r6}, 1)
  r8 = Agent::get_weapon_item(((P1&15)*0x94a0+[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]), 1)
  r9 = Item::strike_damage(&{r8}, 0)
  t10 = (((r5 < 0 ? 0 : r5) < r7 ? r7 : (r5 < 0 ? 0 : r5)) < r9 ? r9 : ((r5 < 0 ? 0 : r5) < r7 ? r7 : (r5 < 0 ? 0 : r5)))
  r11 = Item::strike_damage(&{r8}, 1)
L2:
  if (P4 <= 0) goto L3
  r12 = Item::assign_item_kind(&stk260, P4)
L3:
  r13 = Agent::fill_blow_kill_info(((P2&15)*0x94a0+[mission.agents.raw[32]+((P2>>1)&0x7ffffff8)]), &{32})
  r14 = Mission::register_blow_to_agent(mission, P1, P2, &stk10260)
  OUT int(r14)
  r15 = Agent::handle_blows(((P2&15)*0x94a0+[mission.agents.raw[32]+((P2>>1)&0x7ffffff8)]), e_xmm0)
  END
