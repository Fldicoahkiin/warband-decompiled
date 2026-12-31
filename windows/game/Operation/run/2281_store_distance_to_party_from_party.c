// 2281 store_distance_to_party_from_party  Windows
  chk_Party(P1)
  chk_Party(P2)
  r3 = rglVec3::subtract(&party[P1].position, &stk930, &party[P2].position)
  r4 = f_410b70(r3)
  OUT round(r4)
  END
