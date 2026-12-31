// 36 entering_town  Windows
  if (P0 != party[game.main_party_no].ai_current_behavior_object) RET 0
  if (party[game.main_party_no].ai_current_behavior != 4) RET 0
  r1 = rglVec3::subtract(&party[party[game.main_party_no].ai_current_behavior_object].position, &stka50, &party[game.main_party_no].position)
  r2 = f_40f310(r1)
  RET ((party[game.main_party_no].radius*2.299999952) >= r2)
