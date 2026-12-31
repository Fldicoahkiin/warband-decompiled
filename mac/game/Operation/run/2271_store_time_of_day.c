// 2271 store_time_of_day  macOS
  t1 = (((int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))*0x2aaaaaab)>>34)+((int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))*0x2aaaaaab)>>63))
  OUT (int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))+t1*-24)
  END
