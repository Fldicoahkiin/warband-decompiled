// 1711 agent_set_position  Windows
  chk_Register(P1)
  chk_Agent(P0)
  agent[P0].position.x = pos[P1]+48
  agent[P0].0x44 = [P1*64+0xdd15a4]
  agent[P0].0x48 = [P1*64+0xdd15a8]
  agent[P0].0x4c = [P1*64+0xdd15ac]
  r3 = f_4a1850(agent[P0], &pos+16[P1])
  r4 = Agent::start_up(agent[P0], 0)
  END
