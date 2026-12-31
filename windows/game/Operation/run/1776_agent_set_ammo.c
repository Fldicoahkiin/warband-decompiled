// 1776 agent_set_ammo  Windows
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (P2 < 0) END
  if (P2 > 0) {r4 = Agent::set_ammo(agent[P0], &{P1}, &{P2}); END}
  r3 = Agent::set_ammo(agent[P0], &{P1}, &{P2})
  END
