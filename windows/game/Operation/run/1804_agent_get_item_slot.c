// 1804 agent_get_item_slot  Windows
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= 8) END
  OUT [agent[P1]+P2*8+0x7d4]
  END
