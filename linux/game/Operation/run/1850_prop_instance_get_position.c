// 1850 prop_instance_get_position  Linux
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  if (prop[P1].entity == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  if (prop[P1].entity.0x159 == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  if (prop[P1].entity.0x150 == 0) {copy64 &pos[P0] <- &prop[P1].position; END}
  r3 = get_rgl_vec((prop[P1].entity.0x150+416))
  pos[P0]+48 = r3
  pos[P0]+56 = e_xmm1
  r4 = get_rgl_vec((prop[P1].entity.0x150+368))
  pos[P0] = r4
  pos[P0]+8 = e_xmm1
  r5 = get_rgl_vec((prop[P1].entity.0x150+384))
  pos[P0]+16 = r5
  pos[P0]+24 = e_xmm1
  r6 = get_rgl_vec((prop[P1].entity.0x150+400))
  pos[P0]+32 = r6
  pos[P0]+40 = e_xmm1
  END
