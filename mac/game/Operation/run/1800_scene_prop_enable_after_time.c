// 1800 scene_prop_enable_after_time  macOS
  chk_Scene_prop_Instance(P0)
  t2 = (rgl_cur_msec[prop[P0].enable_timer*8]-int((float((((hi(P1*0x5c28f5c28f5c28f5)-P1)>>6)+((hi(P1*0x5c28f5c28f5c28f5)-P1)>>63)))*100000.0)))
  prop[P0].0x1a8 = t2
  END
