// 1850 prop_instance_get_position  Windows
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  if (prop[P1].entity == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  if (prop[P1].entity.0x129 == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  if (prop[P1].entity.0x124 == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  r3 = get_rgl_vec(&stk8e0, (prop[P1].entity.0x124+288))
  pos[P0]+48 = r3.0x0
  [P0*64+0xdd15a4] = r3.0x4
  [P0*64+0xdd15a8] = r3.0x8
  [P0*64+0xdd15ac] = r3.0xc
  r4 = get_rgl_vec(&stka40, (prop[P1].entity.0x124+240))
  pos[P0] = r4.0x0
  [P0*64+0xdd1574] = r4.0x4
  [P0*64+0xdd1578] = r4.0x8
  [P0*64+0xdd157c] = r4.0xc
  r5 = get_rgl_vec(&stk900, (prop[P1].entity.0x124+256))
  pos[P0]+16 = r5.0x0
  [P0*64+0xdd1584] = r5.0x4
  [P0*64+0xdd1588] = r5.0x8
  [P0*64+0xdd158c] = r5.0xc
  r6 = get_rgl_vec(&stkb50, (prop[P1].entity.0x124+272))
  pos[P0]+32 = r6.0x0
  [P0*64+0xdd1594] = r6.0x4
  pos[P0]+40 = r6.0x8
  [P0*64+0xdd159c] = r6.0xc
  END
