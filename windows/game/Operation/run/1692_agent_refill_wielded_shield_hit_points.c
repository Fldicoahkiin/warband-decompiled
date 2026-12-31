// 1692 agent_refill_wielded_shield_hit_points  Windows
  chk_Agent(P0)
  r2 = Agent::get_wielded_item(agent[P0], &{1})
  if (r2 < 0) END
  r3 = Agent::get_wielded_item(agent[P0], &{1})
  if ([agent[P0]+r3*8+0x7d4] < 0) END
  r4 = f_48b3c0(([agent[P0]+r3*8+0x7d4]*0xc38+item_kinds))
  if (r4 != 7) END
  r5 = Item::refill((agent[P0]+r3*8+0x7d4), 0)
  END
