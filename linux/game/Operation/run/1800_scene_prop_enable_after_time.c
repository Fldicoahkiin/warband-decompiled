// 1800 scene_prop_enable_after_time  Linux
  chk_Scene_prop_Instance(P0)
  prop[P0].0x1a8 = (rgl_cur_msec[prop[P0].enable_timer*8]-int((float((P1 / -100))*100000.0)))
  END
