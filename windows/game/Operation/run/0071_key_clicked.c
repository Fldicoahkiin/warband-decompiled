// 71 key_clicked  Windows
  if (P0 < 0) END
  if (P0 >= 256) END
  if (game == 0) {r1 = f_4fcba0(0x8e2488, P0); RET (r1 != 0)}
  if (game.0x19388 == 0) {r1 = f_4fcba0(0x8e2488, P0); RET (r1 != 0)}
  RET 0
