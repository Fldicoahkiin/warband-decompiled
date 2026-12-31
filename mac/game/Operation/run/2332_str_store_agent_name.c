// 2332 str_store_agent_name  macOS
  chk_Register(P0)
  chk_Agent(P1)
  if (agent[P1].troop_no < 0) goto L2
  if (troop[agent[P1].troop_no].renamed == 0) goto L1
  str[P0] = &troop[agent[P1].troop_no].name
  END
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[agent[P1].troop_no].id)
  str[P0] = (r3 != 0 ? r3 : (game.troops+agent[P1].troop_no*0x1070+8))
  END
L2:
  if (agent[P1].horse_item.item_no < 0) END
  r4 = Language_Manager::get_data_text(&language_manager, &item_kind[agent[P1].horse_item.item_no].id.raw[0])
  str[P0] = (r4 != 0 ? r4 : (item_kinds+agent[P1].horse_item.item_no*0xd28+152))
  END
