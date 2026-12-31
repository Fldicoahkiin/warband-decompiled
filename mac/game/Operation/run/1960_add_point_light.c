// 1960 add_point_light  macOS
  if (P0 < 0) END
  if (P1 < 0) END
  if (ctx.0x0 != -50) {r6 = f_9de690(mission.scene, (float(P0)/100.0), (float(P1)/100.0), 100.0); END}
  r1 = f_9dd6c2(-50)
  if (r1 == 0) END
  r2 = f_9dd753(-50)
  if (game.trigger_meta_mesh == 0) goto L1
  if (game.trigger_meta_mesh.0x50 == game.trigger_meta_mesh.0x48) goto L1
  r3 = operator new(124)
  r3.0x14 = 0
  r3.0x1c = 0
  r3.0x24 = 0
  r3.0x2c = 0
  r3.0x34 = 0
  r3.0x3c = 0
  r3.0x44 = 0
  r3.0x8 = 0
  r3.0x0 = 0
  r3.0x48 = 0x3f800000
  r3.0x54 = 0
  r3.0x5c = 0x3f800000
  r3.0x68 = 0
  r3.0x60 = 0
  r3.0x78 = -1
  r3.0x70 = (float(P0)/100.0)
  r3.0x74 = (float(P1)/100.0)
  copy16 (r3+4) <- &game.cur_color
  r3.0x0 = 0
  copy16 (r3+52) <- &game.cur_local_position
  copy16 (r3+20) <- (r3+4)
  r3.0x54 = (((r3.0x4+r3.0x8)+r3.0xc)*10.0)
  if (game.trigger_meta_mesh.0x48.0x0.0x250 == 0) {game.trigger_meta_mesh.0x48.0x0.0x250 = r3; END}
  game.trigger_meta_mesh.0x48.0x0.0x250 = r3
  END
L1:
  if (r2 < 0) END
  if (r1.0x338 == 0) END
  r4 = operator new(124)
  r4.0x14 = 0
  r4.0x1c = 0
  r4.0x24 = 0
  r4.0x2c = 0
  r4.0x34 = 0
  r4.0x3c = 0
  r4.0x44 = 0
  r4.0x8 = 0
  r4.0x0 = 0
  r4.0x48 = 0x3f800000
  r4.0x54 = 0
  r4.0x5c = 0x3f800000
  r4.0x68 = 0
  r4.0x60 = 0
  r4.0x78 = -1
  r4.0x70 = (float(P0)/100.0)
  r4.0x74 = (float(P1)/100.0)
  copy16 (r4+4) <- &game.cur_color
  r4.0x0 = 0
  copy16 (r4+52) <- &game.cur_local_position
  copy16 (r4+20) <- (r4+4)
  r4.0x54 = (((r4.0x4+r4.0x8)+r4.0xc)*10.0)
  r5 = (*[r1.0x338.0x8+r2*584].0x8)((r1.0x338.0x8+r2*584), r4, (r2*584), [r1.0x338.0x8+r2*584], (((r4.0x4+r4.0x8)+r4.0xc)*10.0), 100.0)
  END
