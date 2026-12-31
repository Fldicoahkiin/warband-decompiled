// 1972 spawn_agent  macOS
  reg[0] = -1
  chk_Troop(P0)
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  rsp.0x48 = -1
  rsp.0x40 = -1
  rsp.0x38 = (rbp-0x10260)
  rsp.0x30 = 0
  rsp.0x28 = 0
  rsp.0x20 = 0
  rsp.0x18 = (rbp-0x10300)
  rsp.0x10 = (((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)
  rsp.0x8 = (rbp-608)
  rsp.0x0 = 0
  r2 = Mission::add_agent(mission, &game.cur_position, -1, P0, -1, -1)
  reg[0] = r2
  END
