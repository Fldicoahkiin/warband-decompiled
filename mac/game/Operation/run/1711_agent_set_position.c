// 1711 agent_set_position  macOS
  chk_Register(P1)
  chk_Agent(P0)
  copy16 &agent[P0].position.x <- &pos+48[P1]
  copy8 &agent[P0].movement_dir.x <- &pos+16[P1]
  agent[P0].movement_dir.z = 0
  t3 = (mulps(agent[P0].movement_dir.y,agent[P0].movement_dir.y)+((pos[P1]+16*pos[P1]+16)+mulps(agent[P0].movement_dir.y,agent[P0].movement_dir.y)))
  if (sqrt(t3) <= i0x2edbe6ff) goto L1
  agent[P0].movement_dir.x = (pos[P1]+16*(1.0/sqrt(t3)))
  agent[P0].movement_dir.y = (agent[P0].movement_dir.y*(1.0/sqrt(t3)))
  agent[P0].movement_dir.z = (agent[P0].movement_dir.y*(1.0/sqrt(t3)))
  r4 = atan2f(pos[P1]+56, [mission.agents.raw[32]+(P0>>4)*8], &name, pos[P1]+16, pxor((pos[P1]+16*(1.0/sqrt(t3))),-0.0), (agent[P0].movement_dir.y*(1.0/sqrt(t3))), (agent[P0].movement_dir.y*(1.0/sqrt(t3))), (1.0/sqrt(t3)))
  agent[P0].movement_dirf = r4
  r5 = Agent::start_up(((P0&15)*0x94a0+[mission.agents.raw[32]+(P0>>4)*8]), 0)
  END
L1:
  agent[P0].movement_dir.x = 0
  agent[P0].movement_dir.y = 0x3f800000
  agent[P0].movement_dir.z = 0
  r6 = atan2f(pos[P1]+56, [mission.agents.raw[32]+(P0>>4)*8], &name, pos[P1]+16, pxor(0,-0.0), 1.0, 0, t3)
  agent[P0].movement_dirf = r6
  r7 = Agent::start_up(((P0&15)*0x94a0+[mission.agents.raw[32]+(P0>>4)*8]), 0)
  END
