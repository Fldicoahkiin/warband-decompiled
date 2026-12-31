// 1748 agent_set_scripted_destination_no_attack  Linux
  chk_Agent(P0)
  chk_Register(P1)
  if (P2 != 0) goto L1
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
L1:
  if (pos[P1]+48 < mission.0xd780) goto L5
  if (mission.0xd788 <= pos[P1]+48) goto L4
  if (pos[P1]+52 < mission.0xd784) goto L3
  if (mission.0xd78c <= pos[P1]+52) goto L2
  r3 = rglScene::get_ground_height_at(mission.scene, &pos+48[P1], &stk10850, &stk10840)
  pos[P1]+56 = stk10850
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
L2:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
L3:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
L4:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
L5:
  copy64 &agent[P0].ai.scripted_destination.s.x <- &pos[P1]
  agent[P0].ai.scripted_mode = 4
  agent[P0].ai.behavior_update_time = 0
  END
