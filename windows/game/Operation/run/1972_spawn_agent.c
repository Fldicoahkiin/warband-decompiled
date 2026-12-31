// 1972 spawn_agent  Windows
  reg[0] = -1
  chk_Troop(P0)
  r2 = Mission::spawn_troop(P0)
  reg[0] = r2
  END
