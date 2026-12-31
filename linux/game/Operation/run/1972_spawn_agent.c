// 1972 spawn_agent  Linux
  reg[0] = -1
  chk_Troop(P0)
  r2 = Mission::spawn_troop(mission, P0)
  reg[0] = r2
  END
