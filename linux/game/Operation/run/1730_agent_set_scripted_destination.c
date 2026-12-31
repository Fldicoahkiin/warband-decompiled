// 1730 agent_set_scripted_destination  Linux
  chk_Agent(P0)
  chk_Register(P1)
  if (P2 != 0) goto L1
  goto L2
L1:
  if (pos[P1]+48 < mission.0xd780) goto L2
  if (mission.0xd788 <= pos[P1]+48) goto L2
  if (pos[P1]+52 < mission.0xd784) goto L2
  if (mission.0xd78c <= pos[P1]+52) goto L2
  r3 = rglScene::get_ground_height_at(mission.scene, &pos+48[P1], &stk10850, &stk10840)
  pos[P1]+56 = stk10850
L2:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 1
  if (P3 != 0) END
  agent[P0].ai.behavior_update_time = 0
  END
