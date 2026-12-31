// 702 get_trigger_object_position  Windows
  chk_Register(P0)
  copy64 &pos[P0] <- &game.cur_position
  END
