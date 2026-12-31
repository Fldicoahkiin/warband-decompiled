// 1970 set_spawn_position  Windows
  chk_Register(P0)
  copy64 &game.cur_position <- &pos[P0]
  END
