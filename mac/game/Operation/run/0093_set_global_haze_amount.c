// 93 set_global_haze_amount  macOS
  if (P0 > 0) {game.global_haze_amount = (float((P0 < 100 ? P0 : 99))*0.01); END}
  game.global_haze_amount = 0
  END
