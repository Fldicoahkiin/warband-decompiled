// 1825 agent_get_ammo_for_slot  Windows
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 > 3) END
  r2 = f_4a12f0((agent[P1]+P2*8+0x7d4))
  OUT r2
  END
