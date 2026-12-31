// 2273 is_currently_night  Linux
  r1 = fmodf((float(rgl_cur_msec+0x8)/100000.0), 24.0)
  if (r1 < 4.0) RET (0^1)
  RET ((20.0 > r1)^1)
