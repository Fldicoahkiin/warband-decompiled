// 91 set_global_cloud_amount  macOS
  if (P0 > 0) {game.global_cloud_amount = (float((P0 < 100 ? P0 : 99))*0.01); END}
  game.global_cloud_amount = 0
  END
