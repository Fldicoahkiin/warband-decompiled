// 1625 party_get_position  macOS
  chk_Register(P0)
  chk_Party(P1)
  pos[P0] = 0x3f800000
  pos[P0]+8 = 0
  pos[P0]+16 = 0x3f80000000000000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+40 = 0x3f800000
  pos[P0]+16 = party[P1].u1[2]
  pos[P0]+20 = party[P1].u1[3]
  pos[P0]+24 = 0
  r3 = rglMat3::ortogonalize(&pos[P0])
  copy16 &pos+48[P0] <- &party[P1].position
  END
