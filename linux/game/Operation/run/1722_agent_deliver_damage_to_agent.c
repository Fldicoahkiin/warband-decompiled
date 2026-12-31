// 1722 agent_deliver_damage_to_agent  Linux
  chk_Agent(P0)
  chk_Agent(P1)
  chk_Item_Kind(P3)
  if (agent[P1].status != 1) END
  if (P2 <= 0) goto L1
  goto L2
L1:
  r4 = Agent::get_weapon_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), 0)
  r5 = Item::strike_damage(&{r4}, 0)
  r6 = Agent::get_weapon_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), 0)
  r7 = Item::strike_damage(&{r6}, 1)
  r8 = Agent::get_weapon_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), 1)
  r9 = Item::strike_damage(&{r8}, 0)
  t10 = (r9 >= ((r5 >= r7 ? r5 : r7) >= 0 ? (r5 >= r7 ? r5 : r7) : 0) ? r9 : ((r5 >= r7 ? r5 : r7) >= 0 ? (r5 >= r7 ? r5 : r7) : 0))
  r11 = Agent::get_weapon_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), 1)
  r12 = Item::strike_damage(&{r11}, 1)
L2:
  if (P3 <= 0) goto L3
  r13 = Item::assign_item_kind(&stk10840, P3)
L3:
  r14 = Agent::fill_blow_kill_info(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]), &{32})
  r15 = Agent::register_blow(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]), &stk10440, &{1})
  r16 = Agent::handle_blows(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]), 0)
  END
