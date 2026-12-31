// 2271 store_time_of_day  Linux
  t1 = ((hi(int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))*0x2aaaaaab)>>2)-(int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))>>31))
  OUT (int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))+t1*-24)
  END
