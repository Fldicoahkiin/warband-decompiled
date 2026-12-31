// 470 start_multiplayer_mission  Linux
  chk_Scene(P1)
  chk_Mission_Template(P0)
  multiplayer_data+0xfdb2d0 = 1
  multiplayer_data+0xfdb2b4 = P2
  multiplayer_data+0xfdb2bc = P1
  multiplayer_data+0xfdb2c4 = P0
  if (unsigned((game_type-2)) > 1) END
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  multiplayer_data+0xfdb2c0 = (((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)
  END
