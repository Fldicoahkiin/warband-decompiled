// 1603 party_set_flags  Windows
  chk_Party(P0)
  if (P2 == 0) goto L1
  party[P0].flags = (party[P0].flags|P1)
  party[P0].0x23c = (party[P0].0x23c|hi(P1))
  party[P0].update_flags = 1
  r2 = Party::setup_party_icon(party[P0])
  END
L1:
  party[P0].flags = (party[P0].flags&~P1)
  party[P0].0x23c = (party[P0].0x23c&~hi(P1))
  party[P0].update_flags = 1
  r3 = Party::setup_party_icon(party[P0])
  END
