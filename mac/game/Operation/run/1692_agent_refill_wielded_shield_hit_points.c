// 1692 agent_refill_wielded_shield_hit_points  macOS
  chk_Agent(P0)
  if (agent[P0].wielded_items[1] < 0) END
  if (agent[P0].items[0].item_no[agent[P0].wielded_items[1]*8] < 0) END
  if (item_kind[agent[P0].items[0].item_no[agent[P0].wielded_items[1]*8]].properties != 7) END
  r2 = Item::refill(&agent[P0].items[0].item_no[agent[P0].wielded_items[1]*8], 0)
  END
