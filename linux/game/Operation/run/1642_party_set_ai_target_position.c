// 1642 party_set_ai_target_position  Linux
  chk_Party(P0)
  chk_Register(P1)
  copy8 &party[P0].initial_position <- &pos+48[P1]
  END
