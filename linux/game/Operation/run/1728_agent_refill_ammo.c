// 1728 agent_refill_ammo  Linux
  chk_Agent(P0)
  r2 = Agent::refill_ammo(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), P1)
  END
