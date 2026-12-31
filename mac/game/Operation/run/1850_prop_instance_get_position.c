// 1850 prop_instance_get_position  macOS
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  if (prop[P1].entity == 0) goto L1
  if (prop[P1].entity.0x159 == 0) goto L1
  if (prop[P1].entity.0x150 == 0) goto L1
  copy64 &pos[P0] <- (prop[P1].entity.0x150+368)
  END
L1:
  copy48 &pos+16[P0] <- &prop[P1].position.fwd.x
  copy16 &pos[P0] <- &prop[P1].position
  END
