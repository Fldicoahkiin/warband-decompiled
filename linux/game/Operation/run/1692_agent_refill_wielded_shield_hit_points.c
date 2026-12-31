// 1692 agent_refill_wielded_shield_hit_points  Linux
  chk_Agent(P0)
  r2 = Agent::get_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1})
  if (r2 < 0) END
  r3 = Agent::get_wielded_item(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{1})
  if (agent[P0].items[0].item_no[r3*8] < 0) END
  if (item_kind[agent[P0].items[0].item_no[r3*8]].properties != 7) END
  r4 = Item::refill(&agent[P0].items[0].item_no[r3*8], 0)
  END
