// 1825 agent_get_ammo_for_slot  Linux
  chk_Agent(P1)
  if (unsigned(P2) > 3) END
  r2 = Item::max_ammo(&agent[P1].items[0].item_no[P2*8])
  OUT (r2-agent[P1].items[0].flags[P2*8])
  END
