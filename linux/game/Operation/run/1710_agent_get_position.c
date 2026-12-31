// 1710 agent_get_position  Linux
  chk_Register(P0)
  chk_Agent(P1)
  if (agent[P1].entity == 0) goto L1
  copy64 &pos[P0] <- (agent[P1].entity+104)
  END
L1:
  pos[P0] = 0x3f800000
  pos[P0]+4 = 0
  pos[P0]+8 = 0
  pos[P0]+16 = 0
  pos[P0]+20 = 0x3f800000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+36 = 0
  pos[P0]+40 = 0x3f800000
  copy16 &pos+48[P0] <- &agent[P1].position.x
  END
