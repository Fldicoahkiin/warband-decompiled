// 2281 store_distance_to_party_from_party  macOS
  chk_Party(P1)
  chk_Party(P2)
  t3 = mulps(subps(unpcklps(party[P1].position,party[P1].u1),unpcklps(party[P2].position,party[P2].u1)),subps(unpcklps(party[P1].position,party[P1].u1),unpcklps(party[P2].position,party[P2].u1)))
  r4 = floorf(sqrt((t3+(((party[P1].position.y-party[P2].position.y)*(party[P1].position.y-party[P2].position.y))+t3))), (((party[P1].position.y-party[P2].position.y)*(party[P1].position.y-party[P2].position.y))+t3), unpcklps(party[P2].position,party[P2].u1), party[P2].u1)
  t5 = (int(r4)+(0.5 < (sqrt((t3+(((party[P1].position.y-party[P2].position.y)*(party[P1].position.y-party[P2].position.y))+t3)))-r4)))
  OUT t5
  END
