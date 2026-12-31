// 1907 finish_mission  macOS
  mission.finished = 1
  mission.finish_timer.value = (rgl_cur_msec[mission.finish_timer.timer_no*8]-int((float((-P0))*100000.0)))
  END
