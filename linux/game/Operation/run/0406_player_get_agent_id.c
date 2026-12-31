// 406 player_get_agent_id  Linux
  chk_Player(P1)
  if (mission == 0) goto L4
  if (player[P1].agent_no < 0) goto L3
  if (player[P1].agent_no >= mission.agents.raw[4]) goto L2
  if (agent[player[P1].agent_no].valid == 0) goto L1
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
L3:
  OUT -1
  player[P1].agent_no = -1
  player[P1].has_agent = 0
  END
L4:
  OUT -1
  player[P1].agent_no = -1
  player[P1].has_agent = 0
  END
