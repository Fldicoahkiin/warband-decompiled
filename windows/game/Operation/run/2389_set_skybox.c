// 2389 set_skybox  Windows
  r1 = chk_Register(P0)
  if (r1 == 0) goto L1
  game.scene_skybox_no = P0
L1:
  chk_Register(P1)
  game.scene_hdr_skybox_no = P1
  END
