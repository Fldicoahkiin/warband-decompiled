// 93 set_global_haze_amount  Linux
  game.global_haze_amount = (float(((P0 <= 99 ? P0 : 99) < 0 ? 0 : (P0 <= 99 ? P0 : 99)))*0.01)
  END
