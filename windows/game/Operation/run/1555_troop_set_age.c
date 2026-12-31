// 1555 troop_set_age  Windows
  chk_Troop(P0)
  r2 = f_55aa10((P0*0xfc8+game.troops), (float(clamp(P1, 0, 99))*0.009999999776))
  END
