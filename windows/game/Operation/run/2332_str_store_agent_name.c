// 2332 str_store_agent_name  Windows
  chk_Register(P0)
  chk_Agent(P1)
  if (agent[P1].troop_no < 0) goto L1
  r3 = Troop::display_name((agent[P1].troop_no*0xfc8+game.troops))
  str[P0] = r3
  END
L1:
  if (agent[P1].horse_item.item_no < 0) END
  r4 = f_542750((agent[P1].horse_item.item_no*0xc38+item_kinds))
  str[P0] = r4
  END
