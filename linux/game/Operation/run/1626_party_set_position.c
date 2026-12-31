// 1626 party_set_position  Linux
  chk_Party(P0)
  chk_Register(P1)
  copy16 &party[P0].position <- &pos+48[P1]
  copy8 &party[P0].u1[2] <- &pos+16[P1]
  r3 = sqrtf(((party[P0].u1[3]*party[P0].u1[3])+(party[P0].u1[2]*party[P0].u1[2])), (party[P0].u1[2]*party[P0].u1[2]))
  if (r3 <= 0) goto L1
  party[P0].u1[2] = (party[P0].u1[2]/r3)
  party[P0].u1[3] = (party[P0].u1[3]/r3)
  r4 = Party::start_up(party[P0])
  END
L1:
  party[P0].u1[2] = 0
  party[P0].u1[3] = 0x3f800000
  r5 = Party::start_up(party[P0])
  END
