// 1776 agent_set_ammo  Linux
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (P2 < 0) END
  r3 = Agent::set_ammo(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{P1}, &{P2})
  END
