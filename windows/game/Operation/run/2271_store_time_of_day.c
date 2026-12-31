// 2271 store_time_of_day  Windows
  r1 = rglTimer::elapsed(&game.date)
  OUT (int(r1) % 24)
  END
