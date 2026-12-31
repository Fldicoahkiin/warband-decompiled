// 1804 agent_get_item_slot  Linux
  chk_Agent(P1)
  if (unsigned(P2) > 7) END
  OUT agent[P1].items[0].item_no[P2*8]
  END
