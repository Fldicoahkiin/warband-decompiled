// 1711 agent_set_position  Linux
  chk_Register(P1)
  chk_Agent(P0)
  agent[P0].movement_dir.z = 0
  copy16 &agent[P0].position.x <- &pos+48[P1]
  copy8 &agent[P0].movement_dir.x <- &pos+16[P1]
  r3 = sqrtf(e_rdi, P0, pos[P1]+48, pos[P1]+56, (((agent[P0].movement_dir.y*agent[P0].movement_dir.y)+(agent[P0].movement_dir.x*agent[P0].movement_dir.x))+0), (agent[P0].movement_dir.x*agent[P0].movement_dir.x))
  if (r3 > -0.007812501364d) goto L1
  agent[P0].movement_dir.x = 0
  agent[P0].movement_dir.y = 0x3f800000
  agent[P0].movement_dir.z = 0
  goto L2
L1:
  agent[P0].movement_dir.x = ((1.0/r3)*agent[P0].movement_dir.x)
  agent[P0].movement_dir.y = (agent[P0].movement_dir.y*(1.0/r3))
  agent[P0].movement_dir.z = ((1.0/r3)*agent[P0].movement_dir.z)
L2:
  r4 = atan2f(xorps(-0.0,agent[P0].movement_dir.x), agent[P0].movement_dir.y)
  agent[P0].movement_dirf = r4
  r5 = Agent::start_up(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), 0)
  END
