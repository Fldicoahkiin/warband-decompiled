// 470 start_multiplayer_mission  Windows
  chk_Scene(P1)
  chk_Mission_Template(P0)
  g_1d9a1a4 = P1
  multiplayer_data+0xfdb2d0 = 1
  multiplayer_data+0xfdb2b4 = P2
  multiplayer_data+0xfdb2c4 = P0
  r3 = f_541010(&multiplayer_data)
  END
