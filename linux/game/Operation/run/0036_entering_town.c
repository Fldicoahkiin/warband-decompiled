// 36 entering_town  Linux
  if (P0 != party[game.main_party_no].ai_current_behavior_object) goto L1
  if (party[game.main_party_no].ai_current_behavior != 4) goto L1
  t1 = ((party[party[game.main_party_no].ai_current_behavior_object].position-party[game.main_party_no].position)*(party[party[game.main_party_no].ai_current_behavior_object].position-party[game.main_party_no].position))
  t2 = ((party[party[game.main_party_no].ai_current_behavior_object].position.y-party[game.main_party_no].position.y)*(party[party[game.main_party_no].ai_current_behavior_object].position.y-party[game.main_party_no].position.y))
  t3 = ((party[party[game.main_party_no].ai_current_behavior_object].u1-party[game.main_party_no].u1)*(party[party[game.main_party_no].ai_current_behavior_object].u1-party[game.main_party_no].u1))
  r4 = sqrtf((t3+(t1+t2)), (t1+t2), t2)
  if ((2.3*party[game.main_party_no].radius) >= r4) END
L1:
  RET 0
