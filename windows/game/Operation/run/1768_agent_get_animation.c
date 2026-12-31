// 1768 agent_get_animation  Windows
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= 2) END
  OUT [agent[P1]+P2*48+0x6b4]
  END
