// 1005 num_active_teams_le  Windows
  r1 = f_5416f0(mission)
  if (hi(r1) > hi(P0)) RET 0
  if (hi(r1) < hi(P0)) END
  RET (P0 >= r1)
