// 2367 store_mission_timer_c_msec  Windows
  r1 = rglTimer::elapsed(&mission.0xbd10)
  OUT round((r1*1000.0))
  END
