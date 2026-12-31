// 36 entering_town  macOS
  if (P0 != party[game.main_party_no].ai_current_behavior_object) RET 0
  if (party[game.main_party_no].ai_current_behavior != 4) RET 0
  t1 = unpcklps(party[party[game.main_party_no].ai_current_behavior_object].position,party[party[game.main_party_no].ai_current_behavior_object].u1)
  t2 = ((party[party[game.main_party_no].ai_current_behavior_object].position.y-party[game.main_party_no].position.y)*(party[party[game.main_party_no].ai_current_behavior_object].position.y-party[game.main_party_no].position.y))
  t3 = mulps(subps(t1,unpcklps(party[game.main_party_no].position,party[game.main_party_no].u1)),subps(t1,unpcklps(party[game.main_party_no].position,party[game.main_party_no].u1)))
  RET ((party[game.main_party_no].radius*2.3) >= sqrt((t3+(t2+t3))))
