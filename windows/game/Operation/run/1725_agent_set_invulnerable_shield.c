// 1725 agent_set_invulnerable_shield  Windows
  chk_Agent(P0)
  if (P1 == 0) {agent[P0].invulnerable_shield = 0; END}
  agent[P0].invulnerable_shield = 1
  END
