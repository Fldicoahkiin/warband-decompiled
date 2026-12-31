// 1626 party_set_position  Windows
  chk_Party(P0)
  chk_Register(P1)
  party[P0].position = pos[P1]+48
  party[P0].position.y = [P1*64+0xdd15a4]
  party[P0].u1 = [P1*64+0xdd15a8]
  party[P0].u1[1] = [P1*64+0xdd15ac]
  party[P0].u1[2] = pos[P1]+16
  party[P0].u1[3] = [P1*64+0xdd1584]
  r3 = rglVec2::normalize(&party[P0].u1[2])
  r4 = Party::start_up(party[P0])
  END
