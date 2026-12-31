// 2332 str_store_agent_name  Linux
  chk_Register(P0)
  chk_Agent(P1)
  if (agent[P1].troop_no < 0) goto L2
  if (troop[agent[P1].troop_no].renamed == 0) goto L1
  str[P0] = &troop[agent[P1].troop_no].name
  END
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[agent[P1].troop_no].id)
  str[P0] = (r3 == 0 ? (agent[P1].troop_no*0x1070+game.troops+8) : r3)
  END
L2:
  if (agent[P1].horse_item.item_no < 0) END
  r4 = Language_Manager::get_data_text(&language_manager, &item_kind[agent[P1].horse_item.item_no].id.raw[0])
  str[P0] = (r4 == 0 ? (agent[P1].horse_item.item_no*0xd28+item_kinds+152) : r4)
  END
