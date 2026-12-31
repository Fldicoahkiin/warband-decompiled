// 1626 party_set_position  macOS
  chk_Party(P0)
  chk_Register(P1)
  copy16 &party[P0].position <- &pos+48[P1]
  copy8 &party[P0].u1[2] <- &pos+16[P1]
  if (sqrt((mulps(party[P0].u1[2],party[P0].u1[2])+mulps(party[P0].u1[2],party[P0].u1[2]))) <= 0) goto L1
  party[P0].u1[2] = (party[P0].u1[2]/sqrt((mulps(party[P0].u1[2],party[P0].u1[2])+mulps(party[P0].u1[2],party[P0].u1[2]))))
  party[P0].u1[3] = (party[P0].u1[2]/sqrt((mulps(party[P0].u1[2],party[P0].u1[2])+mulps(party[P0].u1[2],party[P0].u1[2]))))
  r3 = Party::start_up(party[P0])
  END
L1:
  party[P0].u1[2] = 0
  party[P0].u1[3] = 1.0
  r4 = Party::start_up(party[P0])
  END
