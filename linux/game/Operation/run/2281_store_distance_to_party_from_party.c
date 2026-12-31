// 2281 store_distance_to_party_from_party  Linux
  chk_Party(P1)
  chk_Party(P2)
  t3 = (((party[P1].position.y-party[P2].position.y)*(party[P1].position.y-party[P2].position.y))+((party[P1].position-party[P2].position)*(party[P1].position-party[P2].position)))
  r4 = sqrtf((((party[P1].u1-party[P2].u1)*(party[P1].u1-party[P2].u1))+t3), t3, ((party[P1].position-party[P2].position)*(party[P1].position-party[P2].position)))
  r5 = floorf()
  OUT (0.5 < (r4-r5) ? (int(r5)+1) : int(r5))
  END
