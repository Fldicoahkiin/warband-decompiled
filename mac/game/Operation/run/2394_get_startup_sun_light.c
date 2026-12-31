// 2394 get_startup_sun_light  macOS
  chk_Register(P0)
  if (mission == 0) END
  if (mission.scene == 0) END
  if (((mission.scene.0x148-mission.scene.0x140)>>3) == 0) goto L3
  v2 := 0
L1: (loop)
  if ([mission.scene.0x140+v2*8].0x0 != 2) goto L2
  if (([mission.scene.0x140+v2*8].0x6c & 1) == 0) goto L4
L2:
  if (((mission.scene.0x148-mission.scene.0x140)>>3) > (v2+1)) goto L1 [v2=(v2+1)]
L3:
L4:
  copy16 &pos+48[P0] <- ({[mission.scene.0x140+v2*8] | 0}+4)
  if (rgl_HLSL_mode != 0) END
  pos[P0]+48 = (pos[P0]+48*pos[P0]+48)
  pos[P0]+52 = (pos[P0]+52*pos[P0]+52)
  pos[P0]+56 = (pos[P0]+56*pos[P0]+56)
  END
