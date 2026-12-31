// 1730 agent_set_scripted_destination  Windows
  chk_Agent(P0)
  chk_Register(P1)
  if (P2 == 0) goto L1
  if (pos[P1]+48 < mission.0xc5c4) goto L1
  if (mission.0xc5cc <= pos[P1]+48) goto L1
  if ([P1*64+0xdd15a4] < mission.0xc5c8) goto L1
  if (mission.0xc5d0 <= [P1*64+0xdd15a4]) goto L1
  r3 = f_4a56b0(&pos+48[P1])
  [P1*64+0xdd15a8] = r3
L1:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 1
  if (P3 != 0) END
  agent[P0].0x8e0 = 0.0
  END
