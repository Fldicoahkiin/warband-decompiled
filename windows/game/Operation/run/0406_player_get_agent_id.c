// 406 player_get_agent_id  Windows
  chk_Player(P1)
  if (mission == 0) goto L2
  r2 = Agent_table::is_valid(&mission.0x4, player[P1].agent_no)
  if (r2 == 0) goto L1
  OUT player[P1].agent_no
  END
L1:
  OUT -1
  player[P1].agent_no = -1
  player[P1].has_agent = 0
  END
L2:
  OUT -1
  player[P1].agent_no = -1
  player[P1].has_agent = 0
  END
