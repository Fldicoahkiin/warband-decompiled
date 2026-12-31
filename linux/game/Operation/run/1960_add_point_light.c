// 1960 add_point_light  Linux
  if (P0 < 0) END
  if (P1 < 0) END
  if (ctx.0x0 != -50) {r8 = f_9de690(mission.scene, e_rsi, P1, (float(P0)/100.0), (float(P1)/100.0), 100.0); END}
  r1 = f_9dd6c2(-50, e_rsi, P1)
  if (r1 == 0) END
  r2 = f_9dd753(-50)
  if (game.trigger_meta_mesh == 0) goto L1
  if (((game.trigger_meta_mesh.0x50-game.trigger_meta_mesh.0x48)>>3) == 0) goto L1
  r3 = _Znwm(124, e_rsi, (game.trigger_meta_mesh.0x50-game.trigger_meta_mesh.0x48))
  r3.0x0 = 0
  r3.0x4 = 0
  r3.0x8 = 0
  r3.0xc = 0
  r3.0x14 = 0
  r3.0x18 = 0
  r3.0x1c = 0
  r3.0x24 = 0
  r3.0x28 = 0
  r3.0x2c = 0
  r3.0x34 = 0
  r3.0x38 = 0
  r3.0x3c = 0
  r3.0x44 = 0
  r3.0x48 = 0x3f800000
  r3.0x4c = 0
  r3.0x58 = 0
  r3.0x5c = 0x3f800000
  r3.0x60 = 0
  r3.0x64 = 0
  r3.0x68 = 0
  r3.0x6c = 0
  r3.0x78 = -1
  r3.0x70 = (float(P0)/100.0)
  r3.0x74 = (float(P1)/100.0)
  copy16 (r3+4) <- &game.cur_color
  copy16 (r3+20) <- &game.cur_color
  copy16 (r3+52) <- &game.cur_local_position
  r3.0x54 = (((r3.0x4+r3.0x8)+r3.0xc)*10.0)
  if (game.trigger_meta_mesh.0x48.0x0.0x250 == 0) {game.trigger_meta_mesh.0x48.0x0.0x250 = r3; END}
  r4 = rglLight::~rglLight(game.trigger_meta_mesh.0x48.0x0.0x250)
  r5 = _ZdlPv(game.trigger_meta_mesh.0x48.0x0.0x250)
  game.trigger_meta_mesh.0x48.0x0.0x250 = r3
  END
L1:
  if (r2 < 0) END
  if (r1.0x338 == 0) END
  r6 = _Znwm(124)
  r6.0x4 = 0
  r6.0x8 = 0
  r6.0xc = 0
  r6.0x14 = 0
  r6.0x18 = 0
  r6.0x1c = 0
  r6.0x24 = 0
  r6.0x28 = 0
  r6.0x2c = 0
  r6.0x34 = 0
  r6.0x38 = 0
  r6.0x3c = 0
  r6.0x44 = 0
  r6.0x48 = 0x3f800000
  r6.0x4c = 0
  r6.0x0 = 0
  r6.0x58 = 0
  r6.0x5c = 0x3f800000
  r6.0x4 = game.cur_color
  r6.0x60 = 0
  r6.0x64 = 0
  r6.0x68 = 0
  r6.0x6c = 0
  r6.0x78 = -1
  r6.0x70 = (float(P0)/100.0)
  r6.0x74 = (float(P1)/100.0)
  r6.0xc = game.cur_color.z
  copy16 (r6+20) <- &game.cur_color
  copy16 (r6+52) <- &game.cur_local_position
  r6.0x54 = (((r6.0x4+r6.0x8)+r6.0xc)*10.0)
  r7 = (*[r2*584+r1.0x338.0x8].0x8)((r2*584+r1.0x338.0x8), r6, (r2*584+r1.0x338.0x8), [r2*584+r1.0x338.0x8], (((r6.0x4+r6.0x8)+r6.0xc)*10.0), 100.0)
  END
