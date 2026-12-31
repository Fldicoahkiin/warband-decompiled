// 1977 agent_get_item_cur_ammo  Linux
  chk_Agent(P1)
  if (unsigned(P2) > 7) END
  r2 = Item::max_ammo(&agent[P1].items[0].item_no[P2*8])
  OUT (r2-agent[P1].items[0].flags[P2*8])
  END
